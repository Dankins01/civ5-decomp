// c5d-cflags: -/arch:SSE2 +/arch:SSE -/EHsc -/GL +/GS-
// Adds a light from a model file to the scene's point lights. Says so if the light casts shadows but the file gives
// no near or far attenuation for it, and uses a default then.
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class String_0056df60 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~String_0056df60()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: low) [0x0045e5d0]
String_0056df60 FormatString_0056df60(int iUnknown, const char* szFormat, ...);

// src: GUESS (confidence: low)
class View_0056df60
{
public:
    // src: GUESS (confidence: low) [0x00589b30]
    void Notify(const String_0056df60& strText);
};
// src: GUESS (confidence: low) [0x00c27d00]
extern View_0056df60 g_kView_0056df60;

// The model file library's description of a type.
// src: GUESS (confidence: low)
struct TypeInfo_0056df60;
// src: GUESS (confidence: low) [0x0091ffd0]
extern "C" void __cdecl ConvertObject_0056df60(const TypeInfo_0056df60* pFromType, const void* pFrom, const TypeInfo_0056df60* pToType, void* pTo);
// src: GUESS (confidence: low) [0x00a2bcd8]
extern const TypeInfo_0056df60 g_kPointLightType_0056df60;

// src: GUESS (confidence: low)
struct PointLightValues_0056df60
{
    int m_ai00[4];
    int m_bShadows;            // +0x10
    int m_i14;
    int m_bNear;               // +0x18
    int m_bFar;                // +0x1c
    float m_fNearStart;             // +0x20
    float m_fNearEnd;               // +0x24
    float m_fFarStart;              // +0x28
    float m_fFarEnd;                // +0x2c
};
// src: GUESS (confidence: low)
struct FileLight_0056df60
{
    const char* m_szName;
};
// src: GUESS (confidence: low)
struct PointLight_0056df60
{
    // src: GUESS (confidence: low)
    __forceinline PointLight_0056df60()
        : m_f44(10.0f), m_f48(18.0f), m_f4c(1.0f), m_f50(8.0f), m_f54(2.0f), m_f58(2.0f), m_f5c(0.05f)
    {
    }

    int m_iId;
    FileLight_0056df60* m_pFileLight;
    int m_i08;
    int m_i0c;
    PointLightValues_0056df60 m_kValues;  // +0x10
    bool m_b40;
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
struct PointLights_0056df60
{
    int m_ai00[0x6c];
};
// src: GUESS (confidence: low)
class Scene_0056df60
{
public:
    // src: GUESS (confidence: low) [0x0056de00]
    int AddPointLight(PointLights_0056df60* pLights, const PointLight_0056df60& kLight);

    char m_ac00[0xe0];
    PointLights_0056df60 m_kPointLights;  // +0xe0
};
// src: GUESS (confidence: low)
class Loader_0056df60
{
public:
    // src: GUESS (confidence: low) [0x0056df60]
    int LoadPointLight(const TypeInfo_0056df60* pType, const void* pValues, FileLight_0056df60* pFileLight);

    char m_ac0000[0x13c4];
    Scene_0056df60* m_pScene;  // +0x13c4
};

int Loader_0056df60::LoadPointLight(const TypeInfo_0056df60* pType, const void* pValues, FileLight_0056df60* pFileLight)
{
    PointLight_0056df60 kLight;
    ConvertObject_0056df60(pType, pValues, &g_kPointLightType_0056df60, &kLight.m_kValues);
    if (!kLight.m_kValues.m_bNear)
    {
        if (kLight.m_kValues.m_bShadows)
        {
            kLight.m_kValues.m_fNearStart = kLight.m_kValues.m_fNearEnd = 10.0f;
            g_kView_0056df60.Notify(FormatString_0056df60(1, "Found shadow-casting point light called: %s with no near attenuation.  Please give it near attenuation!", pFileLight->m_szName));
        }
        else
        {
            kLight.m_kValues.m_fNearStart = 0.0f;
            kLight.m_kValues.m_fNearEnd = 0.0f;
        }
    }
    if (!kLight.m_kValues.m_bFar)
    {
        if (kLight.m_kValues.m_bShadows)
        {
            kLight.m_kValues.m_fFarStart = 1000.0f;
            kLight.m_kValues.m_fFarEnd = 1000.0f;
            g_kView_0056df60.Notify(FormatString_0056df60(1, "Found shadow-casting point light called: %s with no far attenuation.  Please give it far attenuation!", pFileLight->m_szName));
        }
        else
            kLight.m_kValues.m_fFarStart = 3.402823466e+38f;
    }
    kLight.m_i08 = 0;
    kLight.m_pFileLight = pFileLight;
    kLight.m_b40 = false;
    return m_pScene->AddPointLight(&m_pScene->m_kPointLights, kLight);
}
