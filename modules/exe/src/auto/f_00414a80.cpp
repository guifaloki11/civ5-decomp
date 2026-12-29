// c5d-cflags: +/Oy-
// src: GUESS (confidence: low)
class Log_00414a80
{
public:
    virtual void Write(const char* szFormat, ...);
    virtual void Slot1();
    virtual void WriteWarning(const char* szFormat, ...);
    virtual void WriteError(const char* szFormat, ...);
};
// src: GUESS (confidence: low)
class Logger_00414a80
{
public:
    virtual void Unused0();
    virtual void Unused1();
    virtual void Unused2();
    virtual Log_00414a80* GetLog(const char* szFile, int iA, int iB);
};
// src: GUESS (confidence: low) [0x00468360]
Logger_00414a80* GetLogger_00414a80();
// src: GUESS (confidence: low) [0x00414a80]
void __stdcall WriteModdingLog_00414a80(const char* szText, int iLevel)
{
    Log_00414a80* pkLog = GetLogger_00414a80()->GetLog("Modding.log", 0, 0);
    switch (iLevel)
    {
    case 1:
        pkLog->WriteWarning(szText);
        break;
    case 2:
        pkLog->WriteError(szText);
        break;
    default:
        pkLog->Write(szText);
        break;
    }
}
