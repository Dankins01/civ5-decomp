// c5d-cflags: -/GL
// Finds the material with a given name below a material in the tree (or that material itself if there is none).
// c5d-review: noalias on NextValid and FindNext stands in for the original compiler seeing that they do not change the
// iterator.
#include <string.h>

// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* pucData, unsigned int uiLength, unsigned int uiCrc) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;

// src: GUESS (confidence: low)
struct Material_005c53d0
{
    int m_iFirst;     // +0x00, src: GUESS (confidence: low)
    int m_iPrevious;  // +0x04, src: GUESS (confidence: low)
    int m_iNext;      // +0x08, src: GUESS (confidence: low)
    int m_iParent;    // +0x0c, src: GUESS (confidence: low)
    char m_ac10[0x80];
    unsigned int m_uiNameHash;  // +0x90, src: GUESS (confidence: low)
    unsigned int m_uiFlags;     // +0x94, src: GUESS (confidence: low)
    char m_ac98[0x18];
};
// src: GUESS (confidence: low)
struct Host_0043e7d0;
// A place in the material tree.
// src: GUESS (confidence: low)
struct NodeIter_0043e7d0
{
    // src: GUESS (confidence: low)
    NodeIter_0043e7d0(Host_0043e7d0* host, int val) : m_host(host), m_val(val) {}
    // src: GUESS (confidence: low)
    NodeIter_0043e7d0(const NodeIter_0043e7d0& o) : m_host(o.m_host), m_val(o.m_val) {}
    // src: GUESS (confidence: low) [0x004dadf0]
    __declspec(noalias) int FindNext();
    // src: GUESS (confidence: low)
    NodeIter_0043e7d0& operator++()
    {
        if (m_val != 0xfffffff)
            m_val = FindNext();
        return *this;
    }

    Host_0043e7d0* m_host;
    int m_val;
};
// src: GUESS (confidence: low)
struct Host_0043e7d0
{
    // src: GUESS (confidence: low) [0x004dad90]
    __declspec(noalias) NodeIter_0043e7d0 NextValid(int index);

    int m_00;
    int m_04;
    Material_005c53d0* m_pMaterials;
};
// src: GUESS (confidence: low)
class Renderer_005c6010
{
public:
    // src: GUESS (confidence: low) [0x005c53d0]
    int FindNode_005c53d0(const char* szName, int iMaterial, bool bAll);

    char m_ac0000[0x15f4];
    Host_0043e7d0* m_pTable;  // +0x15f4, src: GUESS (confidence: low)
};

int Renderer_005c6010::FindNode_005c53d0(const char* szName, int iMaterial, bool bAll)
{
    NodeIter_0043e7d0 kNode(m_pTable, iMaterial);
    NodeIter_0043e7d0 kEnd = m_pTable->NextValid(iMaterial);
    unsigned int uiHash = g_kCrc32_00b48858.Update(reinterpret_cast<const unsigned char*>(szName),
                                                   szName != 0 ? strlen(szName) : 0, 0xffffffff);
    if (kNode.m_val != kEnd.m_val)
    {
        Material_005c53d0* pMaterials = kNode.m_host->m_pMaterials;
        do
        {
            if (pMaterials[kNode.m_val].m_uiNameHash == uiHash &&
                ((pMaterials[kNode.m_val].m_uiFlags & 0x10000) == 0 || !bAll))
                return kNode.m_val;
            ++kNode;
        } while (kNode.m_val != kEnd.m_val);
    }
    return iMaterial;
}
