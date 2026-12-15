// c5d-cflags: -/EHsc
// Returns the CvInitMgr.cpp singleton (an empty object), creating it on first use: FNEW,
// pool 0x15.

// FireWorks debug operator new (what FNEW expands to); the linker folded it into
// FireMalloc (0x0045e0a0).
// src: SDK [0x0045e0a0]
void* operator new(unsigned int nSize, int nBlockType, const char* szFile, int nLine, int nPool, int nTag);

// src: EXE [0x00945a64]
extern const char g_szFile_00945a64[];

// src: GUESS (confidence: low)
struct InitMgr_004ad6c0
{
};

// src: GUESS (confidence: low) [0x00b4f46c]
InitMgr_004ad6c0* g_pInitMgr_00b4f46c;

// src: GUESS (confidence: low) [0x004ad6c0]
InitMgr_004ad6c0* GetInitMgr_004ad6c0()
{
    if (!g_pInitMgr_00b4f46c)
        g_pInitMgr_00b4f46c = new (1, g_szFile_00945a64, 46, 0x15, 0) InitMgr_004ad6c0;
    return g_pInitMgr_00b4f46c;
}
