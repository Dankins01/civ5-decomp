// c5d-cflags: +/GS-
extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(unsigned int uiPage, unsigned long ulFlags, const wchar_t* szWide, int iWide, char* szText, int iText, const char* szDefault, int* piDefault);
// src: GUESS (confidence: low) [0x00462ce0]
void Print_00462dc0(const char* szText, int iNewLine, int iFlags);

// src: GUESS (confidence: low) [0x00462dc0]
void PrintWide_00462dc0(const wchar_t* szText)
{
    char acText[260] = { 0 };
    WideCharToMultiByte(0, 0, szText, -1, acText, 260, 0, 0);
    Print_00462dc0(acText, 1, 0);
}
