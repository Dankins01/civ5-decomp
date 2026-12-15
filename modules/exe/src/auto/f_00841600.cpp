// c5d-cflags: -/EHsc
// Creates a global 0x10-byte object (FNEW from a build-machine source path, pool 2) and runs
// its Reset, which acts as the initialiser; the global (also returned) is null if the
// allocation failed.

// FireWorks debug operator new (what FNEW expands to); the linker folded it into
// FireMalloc (0x0045e0a0).
// src: SDK [0x0045e0a0]
void* operator new(unsigned int nSize, int nBlockType, const char* szFile, int nLine, int nPool, int nTag);

// src: EXE [0x009c96d0]
extern const char g_szFile_009c96d0[];

// src: GUESS (confidence: low)
class Class_0091c800
{
public:
    Class_0091c800* __thiscall Reset();
};

// src: GUESS (confidence: low) [0x05df4758]
Class_0091c800* g_pInstance_05df4758;

// src: GUESS (confidence: low) [0x00841600]
Class_0091c800* CreateInstance_00841600()
{
    void* pMem = operator new(0x10, 1, g_szFile_009c96d0, 18, 2, 0);
    Class_0091c800* pInstance = pMem ? static_cast<Class_0091c800*>(pMem)->Reset() : 0;
    g_pInstance_05df4758 = pInstance;
    return pInstance;
}
