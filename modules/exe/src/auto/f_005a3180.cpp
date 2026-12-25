// c5d-cflags: -/EHsc -/GL
// Lets go of a material's texture. The one named FakeVolume.txt also names a file, which is let go of too.
#include <string.h>

// src: GUESS (confidence: low)
struct Material_008605b0;
// src: GUESS (confidence: low)
struct Texture_008605b0;
// src: GUESS (confidence: low)
struct Node_008609a0;
// src: GUESS (confidence: low) [0x007fd660]
int GetTextureCount_005a3180(Material_008605b0* pMaterial);
// src: GUESS (confidence: low) [0x007fd5a0]
int GetTexture_008605b0(Material_008605b0* pMaterial, int iTexture, Texture_008605b0** ppTexture);
// src: GUESS (confidence: low) [0x007fdcd0]
int GetTextureHandle_008605b0(Texture_008605b0* pTexture);
// src: GUESS (confidence: low) [0x008609a0]
Node_008609a0* FindChild_008609a0(Node_008609a0* pNode, int iKind);
// src: GUESS (confidence: low) [0x007fdc40]
char* GetOffset_00897bb0(char* pNode);
// src: GUESS (confidence: low) [0x007fddc0]
char* GetOffset_00897d30(char* pNode);
// src: GUESS (confidence: low) [0x00860a00]
const char* GetFileName_008fb000(const char* szPath);
// src: GUESS (confidence: low) [0x007fdce0]
void SetField_00897c50(void** pObject, void* pValue);
// FCustomList_Core for the list of textures, under a short name.
// src: SDK
class List_005a1010
{
public:
    // src: SDK
    class iterator
    {
    public:
        // src: SDK
        explicit iterator(unsigned int uiPos, List_005a1010* pList) : m_pList(pList), m_uiIndex(uiPos) {}
        List_005a1010* m_pList;  // src: SDK
        unsigned int m_uiIndex;  // src: SDK
    };
    // src: SDK [0x005a2100]
    iterator erase(unsigned int uiIndex);
protected:
    unsigned int m_auiAllocator[5];              // src: SDK
    unsigned int m_uiSize, m_uiFirst, m_uiLast;  // src: SDK
};
// src: GUESS (confidence: low)
class Textures_005a3180
{
public:
    // src: GUESS (confidence: low)
    virtual void Unknown0();
    // src: GUESS (confidence: low)
    virtual int Load(const char* szFile, int iFlags);
    // src: GUESS (confidence: low)
    virtual void Release(const char* szFile);
    // src: GUESS (confidence: low) [0x005a3180]
    void ReleaseTexture(Node_008609a0* pNode);
    int m_ai04[94];
    List_005a1010 m_kTextures;  // +0x17c, src: GUESS (confidence: low)
};

void Textures_005a3180::ReleaseTexture(Node_008609a0* pNode)
{
    if (pNode != 0 && GetTextureCount_005a3180((Material_008605b0*)pNode) > 0)
    {
        Texture_008605b0* pTexture = 0;
        GetTexture_008605b0((Material_008605b0*)pNode, 0, &pTexture);
        if (pTexture != 0)
        {
            unsigned int uiTexture = GetTextureHandle_008605b0(pTexture);
            if (uiTexture >= 2)
            {
                m_kTextures.erase(uiTexture);
                pNode = FindChild_008609a0(pNode, 10);
                if (pNode != 0)
                {
                    const char* szName = GetOffset_00897bb0((char*)pTexture);
                    if (strcmp(szName, "FakeVolume.txt") == 0)
                    {
                        const char* szPath = GetOffset_00897d30((char*)pNode) + 4;
                        Release(GetFileName_008fb000(szPath));
                    }
                }
            }
            SetField_00897c50((void**)pTexture, 0);
        }
    }
}
