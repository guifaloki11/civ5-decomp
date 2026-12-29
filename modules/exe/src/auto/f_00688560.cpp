// src: GUESS (confidence: low) [0x02ea20f8]
extern int g_iHardwareCursor_006867f0;
// src: GUESS (confidence: low) [0x00a2b690]
extern const float g_fLayer_00688560;
// src: GUESS (confidence: low)
class Control_006855a0
{
public:
    // src: GUESS (confidence: low) [0x00684590]
    static Control_006855a0* MakeWorldAnchor_00684590();
    virtual void Reserved1_0();
    virtual void Reserved1_1();
    virtual void Reserved1_2();
    virtual void Reserved1_3();
    virtual void Show_00688560();
    int m_ai04[33];  // src: GUESS (confidence: low)
    float m_fLayer;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Label_00688560
{
public:
    int m_ai00[16];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Menu_00688560
{
public:
    // src: GUESS (confidence: low) [0x00679750]
    Label_00688560* FindLabel(const char* szName);
};
// src: GUESS (confidence: low)
class State_00688560
{
public:
    int m_ai000[0x71];  // src: GUESS (confidence: low)
    Menu_00688560 m_kMenu;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Engine_00688560
{
public:
    // src: GUESS (confidence: low) [0x00492c90]
    State_00688560* GetState(int iState) const;
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_00688560* g_pkEngine_00688560;
class Icons_00688560;
// src: GUESS (confidence: low)
struct Delegate_00688560
{
    __forceinline Delegate_00688560(Icons_00688560* pkObject, void (*pfnHandler)())
    {
        m_pfnHandler = pfnHandler;
        m_pkObject = pkObject;
    }
    int m_i0;  // src: GUESS (confidence: low)
    Icons_00688560* m_pkObject;  // src: GUESS (confidence: low)
    void (*m_pfnHandler)();
};
// src: GUESS (confidence: low) [0x0067c9e0]
void OnMessage_00688560();
// src: GUESS (confidence: low) [0x006873f0]
void Register_00688560(const Delegate_00688560& kDelegate);
// src: GUESS (confidence: low)
class Icons_00688560
{
public:
    void Init();
    // src: GUESS (confidence: low) [0x00685a30]
    void OnCursorChanged();
    int m_ai0000[0x25a0];  // src: GUESS (confidence: low)
    Control_006855a0* m_pkAnchor;  // src: GUESS (confidence: low)
    int m_ai9684[0x60];  // src: GUESS (confidence: low)
    Label_00688560* m_pkLabel;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00688560]
void Icons_00688560::Init()
{
    if (g_iHardwareCursor_006867f0)
    {
        m_pkAnchor = Control_006855a0::MakeWorldAnchor_00684590();
        OnCursorChanged();
        m_pkAnchor->Show_00688560();
        m_pkAnchor->m_fLayer = g_fLayer_00688560;
        Register_00688560(Delegate_00688560(this, OnMessage_00688560));
    }
    State_00688560* pkState = g_pkEngine_00688560->GetState(1);
    m_pkLabel = pkState->m_kMenu.FindLabel("YieldIconManager");
    if (m_pkLabel)
        m_pkLabel->m_uiFlags |= 0x2000;
}
