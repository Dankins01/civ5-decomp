// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Reads the settings of a line light from an XML element into the point light of the same name.
#include <string.h>

void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct StringHeader_0056d0d0
{
    int m_iCapacity;
    int m_iLength;
    short m_s08;
    short m_sNoFree;
};
// src: GUESS (confidence: low)
struct Text_0045e5d0
{
  
    __forceinline Text_0045e5d0() { m_pData = (char*)GetInitData_0056d0d0() + 0x0c; }
  
    __forceinline ~Text_0045e5d0()
    {
        StringHeader_0056d0d0* pBlock = (StringHeader_0056d0d0*)m_pData - 1;
        if (pBlock != 0 && pBlock != GetInitData_0056d0d0() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pData = 0;
        m_pData = (char*)GetInitData_0056d0d0() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData_0056d0d0();

    void* m_pData;
};
// src: GUESS (confidence: low) [0x0045e5d0]
Text_0045e5d0 Format_0045e5d0(int iKind, const char* szFormat, ...);
// src: GUESS (confidence: low)
class Notifier_00589b30
{
public:
    // src: GUESS (confidence: low) [0x00589b30]
    void Notify(int iText);
};
class Leaders_004ba590;
// src: GUESS (confidence: low) [0x00c27d00]
extern Leaders_004ba590 g_kLeaders_004ba590;
__forceinline void Complain_0056d0d0(const Text_0045e5d0& strText)
{
    ((Notifier_00589b30&)g_kLeaders_004ba590).Notify((int)&strText);
}
class String_004e53a0;
// src: GUESS (confidence: low)
struct XmlAttributeRef_0047a6d0
{
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlAttributeRef_0047a6d0();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlAttributeRef_0047a6d0();
    // src: GUESS (confidence: low) [0x0047a370]
    bool ReadString(String_004e53a0& kResult);

    // src: GUESS (confidence: low) [0x0047a270]
    bool ReadFloat(float* pfResult);

    void* m_pDocument;
    void* m_pAttribute;
};
// src: GUESS (confidence: low)
struct XmlReader_0047a6d0
{
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FirstAttribute(XmlAttributeRef_0047a6d0* pResult, const char* szName, unsigned int uiSize) const;
};
class Text_00423ec0;
// src: GUESS (confidence: low)
class FixedBuffer_00423ec0
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    FixedBuffer_00423ec0(Text_00423ec0& strOwner);

private:
    int m_iSize;
    int m_iLength;
    short m_sReferences;
    short m_sNoFree;
    char m_acData[0x100];
};
// src: GUESS (confidence: low)
struct Source_0056d0d0
{
    const char* m_szName;
};
// src: GUESS (confidence: low)
struct Light_0056d0d0
{
    int m_i00;
    Source_0056d0d0* m_pkSource;
    char m_ac08[0x38];
    bool m_bLine;
    float m_f44;
    float m_f48;
    float m_f4c;
    float m_f50;
    float m_f54;
    float m_f58;
    float m_f5c;
    int m_ai60[2];
};
// src: GUESS (confidence: low)
class Scene_0056d060
{
public:
    // src: GUESS (confidence: low) [0x0056d0d0]
    void ReadLineLight(const XmlReader_0047a6d0* pkNode);
  
    __forceinline Light_0056d0d0* Find(const char* szName) const
    {
        Light_0056d0d0* pkFound = 0;
        for (unsigned int ui = 0; ui < m_uiLights; ++ui)
        {
            if (strcmp(szName, m_pkLights[ui].m_pkSource->m_szName) == 0)
            {
                pkFound = &m_pkLights[ui];
                break;
            }
        }
        return pkFound;
    }

    char m_ac00[0xe0];
    Light_0056d0d0* m_pkLights;
    unsigned int m_uiLights;
};
void Scene_0056d060::ReadLineLight(const XmlReader_0047a6d0* pkNode)
{
    XmlAttributeRef_0047a6d0 kAttribute;
    if (pkNode->FirstAttribute(&kAttribute, "light_name", 10))
    {
        Text_0045e5d0 strName;
        FixedBuffer_00423ec0 kBuffer((Text_00423ec0&)strName);
        kAttribute.ReadString((String_004e53a0&)strName);
        Light_0056d0d0* pkLight = Find((const char*)strName.m_pData);
        if (pkLight == 0)
        {
            Complain_0056d0d0(Format_0045e5d0(1, "Found line light settings for light name: '%s' but no pointlight with that name was found", strName.m_pData));
            return;
        }
        if (pkNode->FirstAttribute(&kAttribute, "intensity_min", 13))
            kAttribute.ReadFloat(&pkLight->m_f44);
        if (pkNode->FirstAttribute(&kAttribute, "intensity_max", 13))
            kAttribute.ReadFloat(&pkLight->m_f48);
        if (pkNode->FirstAttribute(&kAttribute, "softness_min", 12))
            kAttribute.ReadFloat(&pkLight->m_f4c);
        if (pkNode->FirstAttribute(&kAttribute, "softness_max", 12))
            kAttribute.ReadFloat(&pkLight->m_f50);
        if (pkNode->FirstAttribute(&kAttribute, "wobble_period", 13))
            kAttribute.ReadFloat(&pkLight->m_f54);
        if (pkNode->FirstAttribute(&kAttribute, "wobble_scale", 12))
            kAttribute.ReadFloat(&pkLight->m_f58);
        if (pkNode->FirstAttribute(&kAttribute, "wobble_rand_scale", 17))
            kAttribute.ReadFloat(&pkLight->m_f5c);
        pkLight->m_bLine = true;
    }
}
