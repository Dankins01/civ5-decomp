// c5d-cflags: -/EHsc -/GL
// Counts the items of one kind that a mod's file holds.
#include <string.h>
// src: GUESS (confidence: low)
class XmlNode_006216e0
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlNode_006216e0();
    // src: GUESS (confidence: low) [0x0047a660]
    XmlNode_006216e0(const XmlNode_006216e0& kOther);
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_006216e0();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstChild(XmlNode_006216e0* pkChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool NextSibling(XmlNode_006216e0* pkNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low)
    virtual void V00();
    int m_i04;
};
// src: GUESS (confidence: low)
class XmlCursor_006216e0 : public XmlNode_006216e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline XmlCursor_006216e0(const XmlNode_006216e0& k) : XmlNode_006216e0(k) {}
};
// src: GUESS (confidence: low)
class XmlDocument_006216e0
{
public:
    // src: GUESS (confidence: low) [0x00479c50]
    bool FindRoot(XmlNode_006216e0* pkRoot) const;
};
// src: GUESS (confidence: low) [0x00a34174]
extern const char* const g_aszKinds_006216e0[];
// src: GUESS (confidence: low)
class Mod_006216e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline bool IsA() const { return m_bA; }
    // src: GUESS (confidence: low)
    __forceinline bool IsC() const { return m_bC; }
    // src: GUESS (confidence: low)
    __forceinline bool IsE() const { return m_bE; }
    // src: GUESS (confidence: low) [0x006216e0]
    unsigned int GetCount(int iKind, bool bForce);
    int m_ai00[16];
    XmlDocument_006216e0* m_pkDocument;
    unsigned int m_bA : 1;
    unsigned int m_bB : 1;
    unsigned int m_bC : 1;
    unsigned int m_iD : 3;
    unsigned int m_bE : 1;
    unsigned int m_iF : 25;
    unsigned int m_uiKinds;
};
// src: GUESS (confidence: low)
unsigned int Mod_006216e0::GetCount(int iKind, bool bForce)
{
    if ((!IsA() || IsC()) && !IsE())
    {
        XmlNode_006216e0 kRoot;
        if (m_pkDocument->FindRoot(&kRoot))
        {
            XmlCursor_006216e0 kItem(kRoot);
            if ((m_uiKinds & (1 << iKind)) || bForce)
            {
                const char* szName = g_aszKinds_006216e0[iKind];
                unsigned int uiCount = 0;
                const unsigned int uiLength = strlen(szName);
                if (kItem.FirstChild(&kItem, szName, uiLength))
                {
                    uiCount = 1;
                    while (kItem.NextSibling(&kItem, szName, uiLength))
                        ++uiCount;
                }
                if (uiCount == 0 && iKind == 1)
                {
                    XmlCursor_006216e0 kFile(kRoot);
                    if (kFile.FirstChild(&kFile, "GameData", 8))
                        return 1;
                }
                return uiCount;
            }
        }
    }
    return 0;
}
