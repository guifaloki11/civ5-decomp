// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low) [0x0045e060]
void FreeString_005f35a0(void* pvText);
// src: GUESS (confidence: low)
class CriticalSection_005f35a0
{
public:
    ~CriticalSection_005f35a0() { Delete(); }
    // src: GUESS (confidence: low) [0x0045e100]
    void Delete();
    int m_ai00[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HeapArray_005f35a0
{
    // src: GUESS (confidence: low) [0x008822d0]
    void Clear();
    int m_i00;  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
typedef void (HeapArray_005f35a0::*Take_005f35a0)();
// src: GUESS (confidence: low) [0x0040a730]
void __stdcall DestroyArray_005f35a0(void* pvArray, unsigned int uiSize, int iCount, Take_005f35a0 pfnTake);
// src: GUESS (confidence: low)
struct Queues_005f35a0
{
    ~Queues_005f35a0() { DestroyArray_005f35a0(m_akQueues, sizeof(HeapArray_005f35a0), 2, &HeapArray_005f35a0::Clear); }
    HeapArray_005f35a0 m_akQueues[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Channel_005f35a0
{
    Queues_005f35a0 m_kQueues;  // src: GUESS (confidence: low)
    int m_ai20[5];  // src: GUESS (confidence: low)
    CriticalSection_005f35a0 m_kLock;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Text_005f35a0
{
    ~Text_005f35a0() { FreeString_005f35a0(m_pvText); }
    int m_i00;  // src: GUESS (confidence: low)
    void* m_pvText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_005f35a0
{
public:
    ~Object_005f35a0();
    int m_ai00[2];  // src: GUESS (confidence: low)
    Text_005f35a0 m_akTexts[0x180];  // src: GUESS (confidence: low)
    Channel_005f35a0 m_akChannels[2];  // src: GUESS (confidence: low)
};
Object_005f35a0::~Object_005f35a0()
{
}
