#include <windows.h>
// src: GUESS (confidence: low) [0x00915270]
void Report_008f64c0(int iLevel, int iType, const char* pszFile, int iLine, const char* pszFormat, ...);
// src: GUESS (confidence: low) [0x008f64c0]
void ReportLastError_008f64c0(const char* pszFile, int iLine, const char* pszAction)
{
    DWORD uiError = GetLastError();
    if (uiError)
    {
        const char* pszMessage;
        if (!FormatMessageA(FORMAT_MESSAGE_ALLOCATE_BUFFER | FORMAT_MESSAGE_FROM_SYSTEM, 0, uiError, LANG_USER_DEFAULT, (char*)&pszMessage, 0, 0))
            pszMessage = "unknown win32 error";
        Report_008f64c0(2, 2, "..\\win32_granny_windows.cpp", 0x40, "%s failed with error \"%s\" at %s(%d)", pszAction, pszMessage, pszFile, iLine);
        LocalFree((void*)pszMessage);
    }
}
