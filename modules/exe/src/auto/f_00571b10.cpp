// c5d-cflags: -/EHsc -/GL
#include "FStringA.h"
#include <vector>
// Sorts out a model's nodes: marks fur fins that can't be seen, clears a flag of nodes with certain materials whose first
// value is 0, and complains when the model has fur fins but no fur shells or the other way round.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Temporary narrow string; only what the destructor needs is declared.
// src: GUESS (confidence: low)
class SaveString_007975e0 : public FStringA
{
public:
    // src: GUESS (confidence: medium)
    __forceinline ~SaveString_007975e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: medium) [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: medium) [0x0045e5d0]
SaveString_007975e0 FormatString_0045e5d0(int iUnknown, const char* szFormat, ...);

// src: GUESS (confidence: low)
class View_00567520
{
public:
    // src: GUESS (confidence: low) [0x00589b30]
    void Notify(const SaveString_007975e0& strText);
};
// src: GUESS (confidence: low) [0x00c27d00]
extern View_00567520 g_kView_00c27d00;

// src: GUESS (confidence: low)
struct Node_00571b10
{
    int m_i00;
    unsigned short m_usFlags;  // +0x04, src: GUESS (confidence: medium)
    short m_s06;
    int m_i08;
    int m_iMaterial;           // +0x0c, src: GUESS (confidence: medium)
    int m_ai10[7];
    int m_iValues;             // +0x2c, src: GUESS (confidence: low)
    int m_ai30[4];
};
// src: GUESS (confidence: low)
struct Material_00571b10
{
    int m_iShader;  // src: GUESS (confidence: low)
    int m_ai04[11];
};
// src: GUESS (confidence: low)
struct Values_00571b10
{
    const float* m_pfValues;  // src: GUESS (confidence: low)
    int m_i04;
};
// src: GUESS (confidence: low)
class Model_00571b10
{
public:
    void CheckNodes();

    int m_ai00[4];
    Material_00571b10* m_pkMaterials;    // +0x10, src: GUESS (confidence: low)
    int m_ai14[2];
    std::vector<Node_00571b10> m_kNodes;  // +0x1c, src: GUESS (confidence: medium)
    int m_ai2c[30];
    Values_00571b10* m_pkValues;         // +0xa4, src: GUESS (confidence: low)
};

// src: EXE [0x00571b10]
void Model_00571b10::CheckNodes()
{
    bool bFins = false;
    bool bShells = false;
    for (unsigned int i = 0; i < m_kNodes.size(); ++i)
    {
        Node_00571b10& kNode = m_kNodes[i];
        if (kNode.m_usFlags & 0x400)
        {
            if (m_pkValues[kNode.m_iValues].m_pfValues[8] == 0.0f)
                kNode.m_usFlags |= 0x200;
            bFins = true;
        }
        else if (kNode.m_usFlags & 0x800)
        {
            bShells = true;
        }
        else
        {
            int iShader = m_pkMaterials[kNode.m_iMaterial].m_iShader;
            if (iShader == 0x1d || iShader == 0x1e || iShader == 0x1f)
            {
                if (m_pkValues[kNode.m_iValues].m_pfValues[0] == 0.0f)
                    kNode.m_usFlags &= ~0x40;
            }
        }
    }
    if ((bFins && !bShells) || (!bFins && bShells))
        g_kView_00c27d00.Notify(FormatString_0045e5d0(1, "Found a fur fin node but no fur shell node (or vice versa).  This means an export issue has occurred."));
}
