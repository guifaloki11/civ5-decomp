// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
struct Handle_00674f90
{
    ~Handle_00674f90() { Release(); }
    // src: GUESS (confidence: low) [0x0086b230]
    void Release();
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Control_00674f90
{
public:
    virtual void Reserved1_0();
    virtual void Reserved1_1();
    virtual void Reserved1_2();
    virtual void Reserved1_3();
    virtual void Load();
    virtual void Reserved2_0();
    virtual void Reserved2_1();
    virtual void Reserved2_2();
    virtual void Reserved2_3();
    virtual void Reserved2_4();
    virtual void Reserved2_5();
    virtual void Reserved2_6();
    virtual void Reserved2_7();
    virtual void Reserved2_8();
    virtual void AddChild(Control_00674f90* pkChild);
    virtual void Reserved3_0();
    virtual void Reserved3_1();
    virtual void Reserved3_2();
    virtual void Reserved3_3();
    virtual void Reserved3_4();
    virtual void Reserved3_5();
    virtual void Reserved3_6();
    virtual void Reserved3_7();
    virtual void Reserved3_8();
    virtual void Reserved3_9();
    virtual void Bind(Handle_00674f90* pkTable, int iFlags);
    Control_00674f90* CreateChild(const char* pszType, Handle_00674f90 kTable, Control_00674f90* pkParent);
};
// src: GUESS (confidence: low)
class Factory_00674f90
{
public:
    // src: GUESS (confidence: low) [0x006855a0]
    Control_00674f90* Create(const char* pszType, Control_00674f90* pkOwner);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Factory_00674f90* g_pkFactory_00674f90;
// src: GUESS (confidence: low) [0x00674f90]
Control_00674f90* Control_00674f90::CreateChild(const char* pszType, Handle_00674f90 kTable, Control_00674f90* pkParent)
{
    if (!pkParent)
        pkParent = this;
    Control_00674f90* pkChild = g_pkFactory_00674f90->Create(pszType, this);
    if (pkChild)
    {
        pkParent->AddChild(pkChild);
        pkChild->Bind(&kTable, 0);
        pkChild->Load();
    }
    return pkChild;
}
