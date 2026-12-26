// c5d-cflags: -/arch:SSE2 +/arch:SSE -/EHsc -/GL -/GS +/GS-
// Reads the settings of the extra light of a leader's scene: its color, how strong it is and where it comes from.
#include <math.h>
#include <stdio.h>
// src: GUESS (confidence: low)
struct Header_0056d370
{
    int m_iRoom;
    int m_iLength;
    short m_sReferences;
    short m_sNoFree;
};
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class Text_0056d370
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_0056d370() { m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~Text_0056d370()
    {
        Header_0056d370* pkHeader = (Header_0056d370*)m_szText - 1;
        if (pkHeader != 0 && pkHeader != SaveString_007975e0::GetInitData() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_szText = 0;
        m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_0056d370*)m_szText - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const Text_0056d370& strOther) { Assign(strOther.GetLength(), strOther.m_szText, 0); }
    // src: GUESS (confidence: low)
    __forceinline const char* GetText() const { return m_szText; }
    char* m_szText;
};
// src: GUESS (confidence: low) [0x0045e5d0]
Text_0056d370 Format_0056d370(int iKind, const char* szFormat, ...);
// src: GUESS (confidence: low)
class Notifier_0056d370
{
public:
    // src: GUESS (confidence: low) [0x00589b30]
    void Notify(const Text_0056d370& strText);
    int m_i0;
};
// src: GUESS (confidence: low) [0x00c27d00]
extern Notifier_0056d370 g_kNotifier_0056d370;
// src: GUESS (confidence: low)
class FixedBuffer_0056d370
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    FixedBuffer_0056d370(Text_0056d370& strOwner);
    int m_ai00[0x43];
};
// src: GUESS (confidence: low)
class XmlAttribute_0056d370
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlAttribute_0056d370();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlAttribute_0056d370();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(Text_0056d370& strText) const;
    // src: GUESS (confidence: low) [0x0047a270]
    bool GetFloat(float* pfValue) const;
    // src: GUESS (confidence: low) [0x0047a1f0]
    bool GetBool(bool* pbValue) const;
    int m_ai00[2];
};
// src: GUESS (confidence: low)
class XmlNode_00585c10
{
public:
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FindAttribute(XmlAttribute_0056d370& kAttribute, const char* szName, unsigned int uiLength) const;
};
// src: GUESS (confidence: low)
struct Vector_0056d370
{
    // src: GUESS (confidence: low)
    Vector_0056d370(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x, y, z;
};
// src: GUESS (confidence: low)
class Lights_0056d060
{
public:
    // src: GUESS (confidence: low) [0x0056d370]
    void ReadHackLights(const XmlNode_00585c10* pkNode);
    char m_ac000[0x4d0];
    Vector_0056d370 m_kColor;  // src: GUESS (confidence: low)
    Vector_0056d370 m_kDirection;  // src: GUESS (confidence: low)
};
// The program holds these texts more than once.
// src: EXE [0x0095bfb0]
extern const char g_szThreeNumbers_0095bfb0[];

// src: GUESS (confidence: low) [0x0056d370]
void Lights_0056d060::ReadHackLights(const XmlNode_00585c10* pkNode)
{
    XmlAttribute_0056d370 kAttribute;
    Vector_0056d370 kDirection(0.0f, 0.0f, 1.0f);
    Vector_0056d370 kColor(1.0f, 1.0f, 1.0f);
    float fIntensity = 1.0f;
    if (pkNode->FindAttribute(kAttribute, "color", 5))
    {
        Text_0056d370 strColor;
        FixedBuffer_0056d370 kBuffer(strColor);
        kAttribute.GetText(strColor);
        if (sscanf(strColor.m_szText, g_szThreeNumbers_0095bfb0, &kColor.x, &kColor.y, &kColor.z) != 3)
            g_kNotifier_0056d370.Notify(Format_0056d370(1, "Malformed value for hack light color.  Should be r,g,b "));
    }
    if (pkNode->FindAttribute(kAttribute, "intensity", 9))
        kAttribute.GetFloat(&fIntensity);
    if (pkNode->FindAttribute(kAttribute, "direction", 9))
    {
        Text_0056d370 strDirection;
        FixedBuffer_0056d370 kBuffer(strDirection);
        kAttribute.GetText(strDirection);
        if (sscanf(strDirection.m_szText, "%f,%f,%f", &kDirection.x, &kDirection.y, &kDirection.z) != 3)
            g_kNotifier_0056d370.Notify(Format_0056d370(1, "Malformed value for hack light direction.  Should be x,y,z "));
    }
    kColor.x *= 1.0f / 255.0f;
    kColor.y *= 1.0f / 255.0f;
    kColor.z *= 1.0f / 255.0f;
    kColor.x = (float)pow((double)kColor.x, (double)2.2f);
    kColor.y = (float)pow((double)kColor.y, (double)2.2f);
    kColor.z = (float)pow((double)kColor.z, (double)2.2f);
    kColor.x *= fIntensity;
    kColor.y *= fIntensity;
    kColor.z *= fIntensity;
    const float fLength = sqrtf(kDirection.x * kDirection.x + kDirection.y * kDirection.y + kDirection.z * kDirection.z);
    kDirection.x /= fLength;
    kDirection.y /= fLength;
    kDirection.z /= fLength;
    m_kDirection = kDirection;
    m_kColor = kColor;
}
