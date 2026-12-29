// c5d-cflags: -/EHsc -/GL
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64* pllCount);
// src: GUESS (confidence: low) [0x00b48818]
extern int g_iNone_007aa030;
// src: GUESS (confidence: low)
class Base_007aa030
{
public:
    Base_007aa030();
    virtual void Unused();
private:
    int m_ai04[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part_007aa030
{
public:
    Part_007aa030();
private:
    int m_ai000[0x5f];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Timer_007aa030
{
    Timer_007aa030()
    {
        QueryPerformanceCounter(&m_llStart);
        m_fTime = 0.0f;
    }
    __int64 m_llStart;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_007aa030 : public Base_007aa030
{
public:
    Object_007aa030();
    virtual void Unused();
private:
    int m_i018;  // src: GUESS (confidence: low)
    int m_iWindow;  // src: GUESS (confidence: low)
    int m_i020;  // src: GUESS (confidence: low)
    Part_007aa030 m_kPart;  // src: GUESS (confidence: low)
    Timer_007aa030 m_kTimer;  // src: GUESS (confidence: low)
    float m_f1B0;  // src: GUESS (confidence: low)
    float m_f1B4;  // src: GUESS (confidence: low)
    float m_f1B8;  // src: GUESS (confidence: low)
    int m_i1BC;  // src: GUESS (confidence: low)
    bool m_b1C0;  // src: GUESS (confidence: low)
};
Object_007aa030::Object_007aa030()
    : m_i018(0), m_iWindow(g_iNone_007aa030), m_i020(0), m_f1B0(0.0f), m_f1B4(0.0f), m_f1B8(1.0f), m_i1BC(0), m_b1C0(false)
{
}
