// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Reads what a group of the cities' buildings is called, and which model file it has.
// src: EXE [0x00959200]
extern const char g_szName_00959200[];
// src: EXE [0x0095921c]
extern const char g_szGranny_0095921c[];
// src: GUESS (confidence: low)
class String_00558ad0;
// src: GUESS (confidence: low)
class XmlValue_00558ad0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_00558ad0();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_00558ad0();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_00558ad0& kText);
    // src: GUESS (confidence: low)
    __int64 m_i00;
};
// src: GUESS (confidence: low)
class XmlNode_00558ad0
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlNode_00558ad0();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_00558ad0();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlNode_00558ad0& kResult, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_00558ad0& kResult, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FindAttribute(XmlValue_00558ad0& kResult, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low)
    __int64 m_i00;
};
// src: GUESS (confidence: low)
__forceinline bool GetChildText_00558ad0(const XmlNode_00558ad0& kNode, const char* szName, unsigned int uiLength,
                                         String_00558ad0& kText)
{
    XmlValue_00558ad0 kValue;
    if (kNode.FindChild(kValue, szName, uiLength))
        return kValue.GetText(kText);
    return false;
}
// src: GUESS (confidence: low) [0x00558ad0]
bool __stdcall ReadGroup_00558ad0(const XmlNode_00558ad0& kNode, String_00558ad0& kName, String_00558ad0& kFile);

// src: GUESS (confidence: low)
bool __stdcall ReadGroup_00558ad0(const XmlNode_00558ad0& kNode, String_00558ad0& kName, String_00558ad0& kFile)
{
    XmlValue_00558ad0 kValue;
    if (!kNode.FindAttribute(kValue, g_szName_00959200, 4) || !kValue.GetText(kName))
        return false;
    XmlNode_00558ad0 kBuildings;
    if (!kNode.FindChild(kBuildings, "PopulationBuildings", 19))
        return false;
    if (!GetChildText_00558ad0(kBuildings, g_szGranny_0095921c, 6, kFile))
        return false;
    return true;
}
