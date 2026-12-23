// c5d-cflags: -/EHsc
// The manager of f_004e4390.cpp, made the first time it is asked for.
#include <stddef.h>

// FireWorks debug operator new (what FNEW expands to).
// src: GUESS (confidence: medium) [0x0045e0a0]
void* operator new(size_t uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
// src: EXE [0x0093e228]
extern const char g_szFile_004e4390[];

// src: GUESS (confidence: low)
class Manager_004e4390
{
public:
    // src: GUESS (confidence: low) [0x00844730]
    Manager_004e4390(int iMode);
    // src: GUESS (confidence: low) [0x00492fd0]
    static Manager_004e4390* GetOrCreate();

    // src: GUESS (confidence: low) [0x00b4a3c0]
    static Manager_004e4390* ms_pInstance;
    // src: GUESS (confidence: low)
    char m_acData[0x17c];
};

Manager_004e4390* Manager_004e4390::GetOrCreate()
{
    if (ms_pInstance == 0)
        ms_pInstance = new (1, g_szFile_004e4390, 0x22, 2, 0) Manager_004e4390(0);
    return ms_pInstance;
}
