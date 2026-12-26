// c5d-cflags: -/EHsc -/GL
// Reads the size and the scroll time of an overlay from its element; both must be above 0.
// src: EXE [0x009610c0]
extern const char g_szScale_009610c0[];
// src: EXE [0x009610c8]
extern const char g_szScrollTime_009610c8[];

// src: GUESS (confidence: low)
class XmlNode_004a5200
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNode_004a5200();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_004a5200();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstChild(XmlNode_004a5200* pkChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a270]
    bool ReadFloat(float* pfValue);

    int m_ai00[2];  // src: GUESS (confidence: low)
};

__forceinline bool ReadNumber(const XmlNode_004a5200& kNode, const char* szName, unsigned int uiName, float* pfValue)
{
    XmlNode_004a5200 kChild;
    if (kNode.FirstChild(&kChild, szName, uiName))
        return kChild.ReadFloat(pfValue);
    return false;
}

// src: GUESS (confidence: low)
class Overlay_005aa640
{
public:
    // src: GUESS (confidence: low) [0x005aa640]
    void Load(const XmlNode_004a5200& kNode, int iUnknown);
    // src: GUESS (confidence: low) [0x005aa3c0]
    void Finish(int iUnknown);

    char m_ac000[0x184];  // src: GUESS (confidence: low)
    float m_fScale;  // src: GUESS (confidence: low)
    float m_fScrollTime;  // src: GUESS (confidence: low)
};

void Overlay_005aa640::Load(const XmlNode_004a5200& kNode, int iUnknown)
{
    float fScale = 1.0f;
    if (ReadNumber(kNode, g_szScale_009610c0, 6, &fScale))
        m_fScale = fScale > 0.0f ? fScale : 1.0f;
    float fScrollTime = 1.0f;
    if (ReadNumber(kNode, g_szScrollTime_009610c8, 11, &fScrollTime))
        m_fScrollTime = fScrollTime > 0.0f ? fScrollTime : 1.0f;
    Finish(iUnknown);
}
