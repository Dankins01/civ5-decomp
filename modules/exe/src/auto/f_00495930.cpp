// c5d-cflags: -/EHsc -/GL
// Creates a static manager object and registers its clean-up.
#include <stdlib.h>

// src: GUESS (confidence: medium) [0x0045e0a0]
void* operator new(unsigned int nSize, int nAlignment, const char* szFile, int nLine, int nPoolType, int nPoolTag);
// src: GUESS (confidence: low) [0x0093e288]
extern const char g_szFile_0093e288[];

// src: GUESS (confidence: low)
class Manager_00495930
{
public:
    // src: GUESS (confidence: low) [0x0079cbe0]
    Manager_00495930();
    char m_pad00000[0x1f85c];
};
// src: GUESS (confidence: low) [0x00b4a438]
extern Manager_00495930* g_pManager_00b4a438;

// src: GUESS (confidence: low) [0x00493e60]
void __cdecl FreeManager_00493e60();

// src: GUESS (confidence: low) [0x00495930]
void InitManager_00495930()
{
    g_pManager_00b4a438 = new (1, g_szFile_0093e288, 0x89, 0x1a, 0) Manager_00495930;
    atexit(FreeManager_00493e60);
}
