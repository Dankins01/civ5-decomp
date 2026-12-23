// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Reads how forests are planted from Forests.xml: the number of tiles and of trees on each, and how much the trees'
// overlay shows. The numbers of trees are brought to the nearest multiple of ninety.
#include <windows.h>
#include <math.h>

// src: GUESS (confidence: low)
class Document_00596410
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    Document_00596410();
    // src: GUESS (confidence: low) [0x004798e0]
    ~Document_00596410();
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szFile);
    // src: GUESS (confidence: low) [0x00479c50]
    bool GetRoot(class Node_00596410* pNode) const;
    int m_ai00[3];
};
// src: GUESS (confidence: low)
class Node_00596410
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    Node_00596410();
    // src: GUESS (confidence: low) [0x0047a500]
    ~Node_00596410();
    // src: GUESS (confidence: low) [0x004e8e90]
    bool GetNumber(unsigned int* puiValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004865e0]
    bool GetNumber(float* pfValue, const char* szName, unsigned int uiLength) const;
    int m_ai00[2];
};
// src: GUESS (confidence: low)
__forceinline float Round_00596410(float f)
{
    return (float)(f >= 0.0f ? floor(f + 0.5f) : ceil(f - 0.5f));
}
// src: GUESS (confidence: low)
class Forests_00596410
{
public:
    // src: GUESS (confidence: low) [0x00596410]
    void ReadSettings();
    char m_ac000[0x128];
    unsigned int m_uiRandomTrees;    // +0x128
    unsigned int m_uiGriddedTrees;
    unsigned int m_uiTiles;
    float m_fOverlayAlpha;
    float m_fSpaceBetween;
};

void Forests_00596410::ReadSettings()
{
    Document_00596410 kDocument;
    Node_00596410 kNode;
    if (!kDocument.Load("Forests.xml"))
        MessageBoxA(0, "Could not load forest xml file", "Forest error", MB_ICONWARNING);
    else
    {
        kDocument.GetRoot(&kNode);
        kNode.GetNumber(&m_uiTiles, "num_tiles", 9);
        kNode.GetNumber(&m_uiRandomTrees, "random_trees_per_tile", 21);
        kNode.GetNumber(&m_uiGriddedTrees, "gridded_trees_per_tile", 22);
        kNode.GetNumber(&m_fOverlayAlpha, "overlay_alpha", 13);
        kNode.GetNumber(&m_fSpaceBetween, "space_between", 13);
        m_uiRandomTrees = (unsigned int)(Round_00596410(m_uiRandomTrees * (1.0f / 90.0f)) * 90.0f);
        m_uiGriddedTrees = (unsigned int)(Round_00596410(m_uiGriddedTrees * (1.0f / 90.0f)) * 90.0f);
    }
}
