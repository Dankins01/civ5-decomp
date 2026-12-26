// c5d-cflags: -/arch:SSE2 +/arch:SSE -/EHsc -/GL -/GS +/GS-
// Reads what the root element of a leader's scene file sets: the files of the lights and of the camera, how the shadows
// and the surroundings look, and the color that stands for see-through.
#include <math.h>
#include <string.h>
// src: GUESS (confidence: low)
struct Header_00585f00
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
class Text_00585f00
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_00585f00() { m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~Text_00585f00()
    {
        Header_00585f00* pkHeader = (Header_00585f00*)m_szText - 1;
        if (pkHeader != 0 && pkHeader != SaveString_007975e0::GetInitData() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_szText = 0;
        m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_00585f00*)m_szText - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const Text_00585f00& strOther) { Assign(strOther.GetLength(), strOther.m_szText, 0); }
    // src: GUESS (confidence: low)
    __forceinline const char* GetText() const { return m_szText; }
    char* m_szText;
};
// src: GUESS (confidence: low)
class XmlAttribute_00585f00
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlAttribute_00585f00();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlAttribute_00585f00();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(Text_00585f00& strText) const;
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
    bool FindAttribute(XmlAttribute_00585f00& kAttribute, const char* szName, unsigned int uiLength) const;
};
// src: GUESS (confidence: low)
class Lights_0056d060
{
public:
    // src: GUESS (confidence: low) [0x0056fec0]
    void Load_0056fec0(const char* szFile);
    char m_ac00[0x510];
};
// src: GUESS (confidence: low)
class Camera_00569450
{
public:
    // src: GUESS (confidence: low) [0x00569450]
    void Load_00569450(const char* szFile);
    char m_ac00[0x100];
};
// src: GUESS (confidence: low)
class Textures_0058f3f0
{
public:
    // src: GUESS (confidence: low) [0x0058f3f0]
    void* Get(const char* szFile);
};
// src: GUESS (confidence: low)
class Cache_0058b020
{
public:
    char m_ac0000[0x6440];
    Textures_0058f3f0 m_kTextures;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Manager_005870b0
{
public:
    // src: GUESS (confidence: low) [0x00585f00]
    bool ReadScene_00585f00(Cache_0058b020* pkCache, const XmlNode_00585c10* pkNode);
    char m_ac000[0x20];
    Lights_0056d060 m_kLights;  // src: GUESS (confidence: low)
    Camera_00569450 m_kCamera;  // src: GUESS (confidence: low)
    char m_ac630[4];
    char m_acLightFile[0x104];  // src: GUESS (confidence: low)
    char m_acCameraFile[0x104];  // src: GUESS (confidence: low)
    char m_ac83c[0x44];
    float m_fShadowTint;  // src: GUESS (confidence: low)
    float m_fDiffuseScale;  // src: GUESS (confidence: low)
    float m_fSpecularScale;  // src: GUESS (confidence: low)
    float m_fShadowMin;  // src: GUESS (confidence: low)
    bool m_bSkinAutoScale;  // src: GUESS (confidence: low)
    float m_fConvergenceDepth;  // src: GUESS (confidence: low)
    float m_afBackground[3];  // src: GUESS (confidence: low)
    float m_fNearClip;  // src: GUESS (confidence: low)
    float m_fFarClip;  // src: GUESS (confidence: low)
    int m_ai8ac[2];
    void* m_pvColorKey;  // src: GUESS (confidence: low)
};
// The names of the three parts of the color behind the scene.
// src: GUESS (confidence: low) [0x00a2c6f4]
extern const char* const g_aszBackground_00a2c6f4[3];

// src: GUESS (confidence: low) [0x00585f00]
bool Manager_005870b0::ReadScene_00585f00(Cache_0058b020* pkCache, const XmlNode_00585c10* pkNode)
{
    Text_00585f00 strLights;
    XmlAttribute_00585f00 kLights;
    if (pkNode->FindAttribute(kLights, "lights", 6))
    {
        kLights.GetText(strLights);
        strncpy(m_acLightFile, strLights.m_szText, 0x104);
        m_kLights.Load_0056fec0(m_acLightFile);
    }
    XmlAttribute_00585f00 kSkin;
    if (pkNode->FindAttribute(kSkin, "SkinAutoScale", 13))
    {
        bool bScale = false;
        kSkin.GetBool(&bScale);
        m_bSkinAutoScale = bScale;
    }
    Text_00585f00 strCamera;
    XmlAttribute_00585f00 kCamera;
    if (pkNode->FindAttribute(kCamera, "camera", 6))
    {
        kCamera.GetText(strCamera);
        strncpy(m_acCameraFile, strCamera.m_szText, 0x104);
        m_kCamera.Load_00569450(m_acCameraFile);
    }
    XmlAttribute_00585f00 kNear;
    XmlAttribute_00585f00 kFar;
    if (pkNode->FindAttribute(kNear, "NearClip", 8))
        kNear.GetFloat(&m_fNearClip);
    if (pkNode->FindAttribute(kFar, "FarClip", 7))
        kFar.GetFloat(&m_fFarClip);
    XmlAttribute_00585f00 kTint;
    if (pkNode->FindAttribute(kTint, "MatteShadowTint", 15))
        kTint.GetFloat(&m_fShadowTint);
    XmlAttribute_00585f00 kKey;
    if (pkNode->FindAttribute(kKey, "ColorKey", 8))
    {
        Text_00585f00 strKey;
        kKey.GetText(strKey);
        m_pvColorKey = pkCache->m_kTextures.Get(strKey.m_szText);
    }
    XmlAttribute_00585f00 kDiffuse;
    if (pkNode->FindAttribute(kDiffuse, "DiffuseEnvironmentScale", 23))
        kDiffuse.GetFloat(&m_fDiffuseScale);
    XmlAttribute_00585f00 kSpecular;
    if (pkNode->FindAttribute(kSpecular, "SpecularEnvironmentScale", 24))
        kSpecular.GetFloat(&m_fSpecularScale);
    XmlAttribute_00585f00 kShadow;
    if (pkNode->FindAttribute(kShadow, "PointLightShadowMin", 19))
        kShadow.GetFloat(&m_fShadowMin);
    XmlAttribute_00585f00 kDepth;
    if (pkNode->FindAttribute(kDepth, "Convergence_Depth", 17))
        kDepth.GetFloat(&m_fConvergenceDepth);
    for (unsigned int ui = 0; ui < 3; ++ui)
    {
        XmlAttribute_00585f00 kPart;
        if (pkNode->FindAttribute(kPart, g_aszBackground_00a2c6f4[ui], strlen(g_aszBackground_00a2c6f4[ui])))
        {
            kPart.GetFloat(&m_afBackground[ui]);
            m_afBackground[ui] = (float)pow((double)(m_afBackground[ui] * (1.0f / 255.0f)), (double)2.2f);
        }
    }
    return true;
}
