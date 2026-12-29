// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_007a9c50(void* pvBlock);
// src: GUESS (confidence: low)
struct Array_007a9c50
{
    ~Array_007a9c50() { Free(m_piData, m_uiSize); }
    void Free(int* piData, unsigned int uiSize)
    {
        for (unsigned int i = 0; i < uiSize; ++i)
            ;
        FreeAligned_007a9c50(piData);
    }
    int* m_piData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PartA_007a9c50
{
public:
    ~PartA_007a9c50();
    int m_ai00[0x162];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PartB_007a9c50
{
public:
    ~PartB_007a9c50();
    int m_ai00[0x8b];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PartC_007a9c50
{
public:
    ~PartC_007a9c50();
    int m_ai00[0x24];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PartD_007a9c50
{
public:
    ~PartD_007a9c50();
    int m_ai00[0x5358];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PartE_007a9c50
{
public:
    ~PartE_007a9c50();
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Options_007a9c50
{
    PartA_007a9c50 m_kA;  // src: GUESS (confidence: low)
    PartB_007a9c50 m_kB;  // src: GUESS (confidence: low)
    PartC_007a9c50 m_kC;  // src: GUESS (confidence: low)
    PartD_007a9c50 m_kD;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_007a9c50
{
public:
    virtual ~Base_007a9c50() {}
    int m_ai04[2];  // src: GUESS (confidence: low)
    Array_007a9c50 m_kArray;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_007a9c50 : public Base_007a9c50
{
public:
    virtual ~Object_007a9c50();
    Options_007a9c50 m_kOptions;  // src: GUESS (confidence: low)
    int m_ai155BC[4];  // src: GUESS (confidence: low)
    Array_007a9c50 m_kFirst;  // src: GUESS (confidence: low)
    Array_007a9c50 m_kSecond;  // src: GUESS (confidence: low)
    int m_i155E4;  // src: GUESS (confidence: low)
    Array_007a9c50 m_kThird;  // src: GUESS (confidence: low)
    int m_ai155F4[5];  // src: GUESS (confidence: low)
    PartE_007a9c50 m_kLast;  // src: GUESS (confidence: low)
};
Object_007a9c50::~Object_007a9c50()
{
}
