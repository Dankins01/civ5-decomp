// c5d-cflags: -/EHsc -/GL
// Finds an element with the given name in an XML document: right under the root, or, if there is none, under the
// element with the other name.
#include <string.h>

// Handles on pieces of an XML document; the original names of these classes are not known.
// src: GUESS (confidence: low)
struct Result_0082c630;
// src: GUESS (confidence: low)
struct Finder_0082c630
{
    // src: GUESS (confidence: low) [0x00479c50]
    bool FindActive(Result_0082c630* pResult) const;
};
// src: GUESS (confidence: low)
class Class_008302b0
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    Class_008302b0* Init();
};
// src: GUESS (confidence: low)
class Class_0082cea0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    Class_0082cea0* Init();
};
// src: GUESS (confidence: low)
class Unk_00b8971c
{
public:
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
};
struct XmlNodeRef_0047a770;
// src: GUESS (confidence: low)
struct XmlReader_0047a770
{
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstChild(XmlNodeRef_0047a770* pResult, const char* szName, unsigned int uiLength) const;
};
// One handle type on top of the pieces above.
// src: GUESS (confidence: low)
class XmlNode_00626710
{
public:
    // src: GUESS (confidence: low)
    __forceinline XmlNode_00626710() { reinterpret_cast<Class_008302b0*>(this)->Init(); }
    // src: GUESS (confidence: low)
    __forceinline ~XmlNode_00626710() { reinterpret_cast<Unk_00b8971c*>(this)->Destroy(); }
    // src: GUESS (confidence: low)
    __forceinline bool FindChild(XmlNode_00626710* pResult, const char* szName) const
    {
        return reinterpret_cast<const XmlReader_0047a770*>(this)->FirstChild(reinterpret_cast<XmlNodeRef_0047a770*>(pResult), szName, strlen(szName));
    }
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00626710]
bool FindElement_00626710(XmlNode_00626710* pResult, const Finder_0082c630* pDocument, const char* szName, const char* szParent)
{
    XmlNode_00626710 kRoot;
    pDocument->FindActive(reinterpret_cast<Result_0082c630*>(&kRoot));
    if (!kRoot.FindChild(pResult, szName)
        && (!szParent || !kRoot.FindChild(pResult, szParent) || !pResult->FindChild(pResult, szName)))
        return false;
    return true;
}
