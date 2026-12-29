// c5d-cflags: -/EHsc
// src: GUESS (confidence: low) [0x0083f1a0]
void RemoveId_0084bfd0(void* pvBlock);
// src: GUESS (confidence: low) [0x0045e060]
void FreeBlock_0084bfd0(void* pvBlock);
// src: GUESS (confidence: low)
struct Tag_0084bfd0 {};
// src: GUESS (confidence: low)
class Reference_0084bfd0
{
public:
    void* m_pvObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00481360]
void DestroyReferences_0084bfd0(Reference_0084bfd0* pkFirst, Reference_0084bfd0* pkLast, void* pvAllocator, Tag_0084bfd0 kTag);
// src: GUESS (confidence: low)
class Part_0084bfd0
{
public:
    ~Part_0084bfd0()
    {
        Clear();
        Tidy();
    }
    // src: GUESS (confidence: low) [0x00480fe0]
    void Clear();
private:
    __forceinline void Tidy()
    {
        if (m_pkFirst)
        {
            Tag_0084bfd0 kTag;
            DestroyReferences_0084bfd0(m_pkFirst, m_pkLast, this, kTag);
            FreeBlock_0084bfd0(m_pkFirst);
        }
        m_pkFirst = 0;
        m_pkLast = 0;
        m_pkEnd = 0;
    }
    int m_i00;  // src: GUESS (confidence: low)
    Reference_0084bfd0* m_pkFirst;  // src: GUESS (confidence: low)
    Reference_0084bfd0* m_pkLast;  // src: GUESS (confidence: low)
    Reference_0084bfd0* m_pkEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0084bfd0
{
public:
    virtual ~Object_0084bfd0();
    void* m_pvBlock;  // src: GUESS (confidence: low)
    Part_0084bfd0 m_kPart;  // src: GUESS (confidence: low)
};
Object_0084bfd0::~Object_0084bfd0()
{
    if (m_pvBlock)
    {
        RemoveId_0084bfd0(m_pvBlock);
        FreeBlock_0084bfd0(m_pvBlock);
        m_pvBlock = 0;
    }
}
