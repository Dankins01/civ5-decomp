// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Reads where a part of an effect is from its XML element: how it is turned, moved and made larger.
struct String_0059e5e0;
// src: GUESS (confidence: low)
class XmlValue_0059e5e0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_0059e5e0();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_0059e5e0();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_0059e5e0& kText) const;
    // src: GUESS (confidence: low) [0x0047a2b0]
    bool GetInt(int* piValue) const;
    // src: GUESS (confidence: low) [0x0047a330]
    bool GetUInt(unsigned int* puiValue) const;
    // src: GUESS (confidence: low) [0x0047a270]
    bool GetFloat(float* pfValue) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
struct XmlNode_004e2b70;
// src: GUESS (confidence: low)
class XmlNode_0059e5e0
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlNode_0059e5e0();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_0059e5e0();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlNode_0059e5e0& kChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_0059e5e0& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlNode_0059e5e0& kNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a750]
    bool GetFirst(XmlNode_0059e5e0& kChild) const;
    // src: GUESS (confidence: low) [0x0047a7b0]
    bool GetSibling(XmlNode_0059e5e0& kNext) const;
    // src: GUESS (confidence: low) [0x0047a730]
    int CountDescendants(int iLevels) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FindAttribute(XmlValue_0059e5e0& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004e2b70]
    bool GetAttribute(String_0059e5e0& kText, const char* szName, unsigned int uiLength) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct D3DXMATRIX
{
    float m[4][4];
};
// src: GUESS (confidence: low) [0x0080e7d2]
extern "C" D3DXMATRIX* __stdcall D3DXMatrixRotationYawPitchRoll(D3DXMATRIX* pOut, float fYaw, float fPitch,
                                                                float fRoll);
// src: GUESS (confidence: low) [0x0080e76c]
extern "C" D3DXMATRIX* __stdcall D3DXMatrixTranslation(D3DXMATRIX* pOut, float x, float y, float z);
// src: GUESS (confidence: low) [0x0080e73c]
extern "C" D3DXMATRIX* __stdcall D3DXMatrixMultiply(D3DXMATRIX* pOut, const D3DXMATRIX* pM1, const D3DXMATRIX* pM2);
// The program holds these texts more than once.
// src: EXE [0x009603f8]
extern const char g_szRotation_009603f8[];
// src: EXE [0x00960404]
extern const char g_szX_00960404[];
// src: EXE [0x00960408]
extern const char g_szY_00960408[];
// src: EXE [0x0096040c]
extern const char g_szZ_0096040c[];
// src: EXE [0x0096041c]
extern const char g_szSecondX_0096041c[];
// src: EXE [0x00960420]
extern const char g_szSecondY_00960420[];
// src: EXE [0x00960424]
extern const char g_szSecondZ_00960424[];
// src: GUESS (confidence: low)
__forceinline bool ReadFloat_0059e5e0(const XmlNode_0059e5e0& kNode, float* pfValue, const char* szName,
                                      unsigned int uiLength)
{
    XmlValue_0059e5e0 kValue;
    if (kNode.FindAttribute(kValue, szName, uiLength) && kValue.GetFloat(pfValue))
        return true;
    return false;
}
// src: GUESS (confidence: low)
__forceinline bool ReadFloatChild_0059e5e0(const XmlNode_0059e5e0& kNode, float* pfValue, const char* szName,
                                           unsigned int uiLength)
{
    XmlValue_0059e5e0 kValue;
    if (kNode.FindChild(kValue, szName, uiLength))
        return kValue.GetFloat(pfValue);
    return false;
}

// src: GUESS (confidence: low) [0x0059e5e0]
void ReadTransform_0059e5e0(const XmlNode_0059e5e0* pkNode, D3DXMATRIX* pkTransform, float* pfScale)
{
    XmlNode_0059e5e0 kPart;
    D3DXMATRIX kTurned;
    {
        float fX = 0.0f;
        float fY = 0.0f;
        float fZ = 0.0f;
        if (pkNode->FindChild(kPart, g_szRotation_009603f8, 8))
        {
            ReadFloat_0059e5e0(kPart, &fX, g_szX_00960404, 1);
            ReadFloat_0059e5e0(kPart, &fY, g_szY_00960408, 1);
            ReadFloat_0059e5e0(kPart, &fZ, g_szZ_0096040c, 1);
            fY *= 3.14159265f / 180.0f;
            fX *= 3.14159265f / 180.0f;
            fZ *= 3.14159265f / 180.0f;
        }
        D3DXMatrixRotationYawPitchRoll(&kTurned, fY, fX, fZ);
    }
    D3DXMATRIX kMoved;
    {
        float fX = 0.0f;
        float fY = 0.0f;
        float fZ = 0.0f;
        if (pkNode->FindChild(kPart, "Translation", 11))
        {
            ReadFloat_0059e5e0(kPart, &fX, g_szSecondX_0096041c, 1);
            ReadFloat_0059e5e0(kPart, &fY, g_szSecondY_00960420, 1);
            ReadFloat_0059e5e0(kPart, &fZ, g_szSecondZ_00960424, 1);
        }
        D3DXMatrixTranslation(&kMoved, fX, fY, fZ);
    }
    float fScale = 1.0f;
    ReadFloatChild_0059e5e0(*pkNode, &fScale, "Scale", 5);
    *pfScale = fScale > 0.0f ? fScale : 1.0f;
    D3DXMATRIX kResult;
    D3DXMatrixMultiply(&kResult, &kTurned, &kMoved);
    *pkTransform = kResult;
}
