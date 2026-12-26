// c5d-cflags: -/EHsc -/GL
// Makes the given number of scenes.
#include <stddef.h>

// src: SDK [0x0045e0a0]
void* operator new[](size_t nSize, int nCount, const char* szFile, int nLine, int nPool,
                                         int nSubPool);
// src: GUESS (confidence: low)
class __declspec(align(16)) Scene_005a72c0
{
public:
    // src: GUESS (confidence: low) [0x0042dff0]
    ~Scene_005a72c0();
    int m_ai00[100];
};
// Calls a function for each element of an array.
// src: GUESS (confidence: medium) [0x0040a770]
void __stdcall ArrayForEach_0056b480(char* ptr, int stride, int count, void (__thiscall* fn)(void*));
// src: GUESS (confidence: low) [0x005a72c0]
void Construct_005a7a40();
// Gives the block it allocates to the caller too.
// src: GUESS (confidence: low)
__forceinline void* operator new[](unsigned int uiSize, void*& pBlock)
{
    pBlock = ::operator new[](uiSize, 1, ".\\App\\Graphics\\cvVisEffectSystemModelLibrary.cpp", 0x186, 0x34, 0);
    return pBlock;
}
// src: GUESS (confidence: low)
class Models_005a7a40
{
public:
    // src: GUESS (confidence: low) [0x005a7a40]
    void CreateScenes(unsigned int uiCount);
    int m_ai00[14];
    Scene_005a72c0* m_pScenes;  // +0x38, src: GUESS (confidence: low)
    unsigned int m_uiScenes;    // +0x3c, src: GUESS (confidence: low)
};

void Models_005a7a40::CreateScenes(unsigned int uiCount)
{
    void* pBlock;
    Scene_005a72c0* pkScenes = new (pBlock) Scene_005a72c0[uiCount];
    if (pBlock)
        ArrayForEach_0056b480((char*)pkScenes, sizeof(Scene_005a72c0), uiCount,
                              (void (__thiscall*)(void*))Construct_005a7a40);
    m_pScenes = pkScenes;
    m_uiScenes = uiCount;
}
