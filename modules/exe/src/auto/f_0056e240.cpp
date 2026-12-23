// c5d-cflags: -/arch:SSE2 +/arch:SSE -/EHsc -/GL +/GS-
// Adds a light from a model file to the scene's spot lights. Says so if the light has a shape or its
// target is at distance 0, and adds nothing then.
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class String_0056e240 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~String_0056e240()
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
String_0056e240 FormatString_0056e240(int iUnknown, const char* szFormat, ...);

// src: GUESS (confidence: low)
class View_0056e240
{
public:
    // src: GUESS (confidence: low) [0x00589b30]
    void Notify(const String_0056e240& strText);
};
// src: GUESS (confidence: low) [0x00c27d00]
extern View_0056e240 g_kView_0056e240;

// The model file library's description of a type.
// src: GUESS (confidence: low)
struct TypeInfo_0056e240;
// src: GUESS (confidence: low) [0x0091ffd0]
extern "C" void __cdecl ConvertObject_0056e240(const TypeInfo_0056e240* pFromType, const void* pFrom, const TypeInfo_0056e240* pToType, void* pTo);
// src: GUESS (confidence: low) [0x00a2bc98]
extern const TypeInfo_0056e240 g_kShapeType_0056e240;
// src: GUESS (confidence: low) [0x00a2bf58]
extern const TypeInfo_0056e240 g_kValuesType_0056e240;

// src: GUESS (confidence: low)
struct LightValues_0056e240
{
    int m_ai00[6];
    int m_iNearSet;                    // +0x18
    int m_iFarSet;                     // +0x1c
    float m_fNearStart;                // +0x20
    float m_fNearEnd;                  // +0x24
    float m_fFarStart;                 // +0x28
    float m_fFarEnd;                   // +0x2c
    int m_ai30[3];
    float m_fTargetDistance;           // +0x3c
};
// src: GUESS (confidence: low)
struct FileLight_0056e240
{
    const char* m_szName;
};
// src: GUESS (confidence: low)
struct Light_0056e240
{
    int m_iId;
    FileLight_0056e240* m_pFileLight;
    int m_i08;
    int m_i0c;
    LightValues_0056e240 m_kValues;  // +0x10
};
// src: GUESS (confidence: low)
struct Lights_0056e240;
// src: GUESS (confidence: low)
class Scene_0056e240
{
public:
    // src: GUESS (confidence: low) [0x0056def0]
    int AddLight(Lights_0056e240* pLights, const Light_0056e240& kLight);

    char m_ac00[0x380];
    char m_acLights[4];          // +0x380
};

// src: GUESS (confidence: low)
class Loader_0056e240
{
public:
    // src: GUESS (confidence: low) [0x0056e240]
    int AddSpotLight(const TypeInfo_0056e240* pType, const void* pObject, FileLight_0056e240* pFileLight);

    char m_ac00[0x13c4];
    Scene_0056e240* m_pScene;        // +0x13c4
};

int Loader_0056e240::AddSpotLight(const TypeInfo_0056e240* pType, const void* pObject, FileLight_0056e240* pFileLight)
{
    int iShape = -1;
    ConvertObject_0056e240(pType, pObject, &g_kShapeType_0056e240, &iShape);
    if (iShape != 0)
    {
        g_kView_0056e240.Notify(FormatString_0056e240(1, "Spot light named: '%s' has shape type: %u, which we don't support!", pFileLight->m_szName, iShape));
        return 0x40;
    }
    Light_0056e240 kLight;
    ConvertObject_0056e240(pType, pObject, &g_kValuesType_0056e240, &kLight.m_kValues);
    kLight.m_i08 = 0;
    kLight.m_pFileLight = pFileLight;
    if (kLight.m_kValues.m_fTargetDistance == 0.0f)
    {
        g_kView_0056e240.Notify(FormatString_0056e240(1, "Spot light named: '%s' has target distance 0.  Did you forget to make it a free spot??", pFileLight->m_szName));
        return 0x40;
    }
    if (!kLight.m_kValues.m_iNearSet)
        kLight.m_kValues.m_fNearStart = kLight.m_kValues.m_fNearEnd = 0.0f;
    if (!kLight.m_kValues.m_iFarSet)
        kLight.m_kValues.m_fFarEnd = kLight.m_kValues.m_fFarStart = 3.402823466e+38f;
    return m_pScene->AddLight((Lights_0056e240*)m_pScene->m_acLights, kLight);
}
