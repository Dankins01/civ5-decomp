// c5d-cflags: -/EHsc
// Creates the FireSound background buffer loader (FBufferBGLoader.h) into its global and
// returns it: FNEW, pool 2.

// FireWorks debug operator new (what FNEW expands to); the linker folded it into
// FireMalloc (0x0045e0a0).
// src: SDK [0x0045e0a0]
void* operator new(unsigned int nSize, int nBlockType, const char* szFile, int nLine, int nPool, int nTag);

// src: EXE [0x009cf878]
extern const char g_szFile_009cf878[];

// src: GUESS (confidence: low)
class Owner_00881730
{
public:
    // src: GUESS (confidence: low) [0x00881730]
    Owner_00881730();

    // src: GUESS (confidence: low)
    int m_ai[0x78 / 4];
};

// src: GUESS (confidence: low) [0x05efca20]
Owner_00881730* g_pBGLoader_05efca20;

// src: GUESS (confidence: low) [0x0086bef0]
Owner_00881730* CreateBGLoader_0086bef0()
{
    return g_pBGLoader_05efca20 = new (1, g_szFile_009cf878, 0x52, 2, 0) Owner_00881730;
}
