// c5d-cflags: -/arch:SSE2 +/arch:SSE -/EHsc -/GL +/GS-
// Adds a light from a model file to the scene's directional lights. Says so if the light has a shape or its
// target is at distance 0, and adds nothing then.
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class String_0056e130 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~String_0056e130()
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
String_0056e130 FormatString_0056e130(int iUnknown, const char* szFormat, ...);

// src: GUESS (confidence: low)
class View_0056e130
{
public:
    // src: GUESS (confidence: low) [0x00589b30]
    void Notify(const String_0056e130& strText);
};
// src: GUESS (confidence: low) [0x00c27d00]
extern View_0056e130 g_kView_0056e130;

// The model file library's description of a type.
// src: GUESS (confidence: low)
struct TypeInfo_0056e130;
// src: GUESS (confidence: low) [0x0091ffd0]
extern "C" void __cdecl ConvertObject_0056e130(const TypeInfo_0056e130* pFromType, const void* pFrom, const TypeInfo_0056e130* pToType, void* pTo);
// src: GUESS (confidence: low) [0x00a2bc98]
extern const TypeInfo_0056e130 g_kShapeType_0056e130;
// src: GUESS (confidence: low) [0x00a2be38]
extern const TypeInfo_0056e130 g_kValuesType_0056e130;

// src: GUESS (confidence: low)
struct LightValues_0056e130
{
    int m_ai00[9];
    float m_fTargetDistance;           // +0x24
};
// src: GUESS (confidence: low)
struct FileLight_0056e130
{
    const char* m_szName;
};
// src: GUESS (confidence: low)
struct Light_0056e130
{
    int m_iId;
    FileLight_0056e130* m_pFileLight;
    int m_i08;
    int m_i0c;
    LightValues_0056e130 m_kValues;  // +0x10
};
// src: GUESS (confidence: low)
struct Lights_0056e130;
// src: GUESS (confidence: low)
class Scene_0056e130
{
public:
    // src: GUESS (confidence: low) [0x0056de70]
    int AddLight(Lights_0056e130* pLights, const Light_0056e130& kLight);

    char m_ac00[0x290];
    char m_acLights[4];          // +0x290
};

// src: GUESS (confidence: low)
class Loader_0056e130
{
public:
    // src: GUESS (confidence: low) [0x0056e130]
    int AddDirectionalLight(const TypeInfo_0056e130* pType, const void* pObject, FileLight_0056e130* pFileLight);

    char m_ac00[0x13c4];
    Scene_0056e130* m_pScene;        // +0x13c4
};

int Loader_0056e130::AddDirectionalLight(const TypeInfo_0056e130* pType, const void* pObject, FileLight_0056e130* pFileLight)
{
    int iShape = -1;
    ConvertObject_0056e130(pType, pObject, &g_kShapeType_0056e130, &iShape);
    if (iShape != 0)
    {
        g_kView_0056e130.Notify(FormatString_0056e130(1, "Directional light named: '%s' has shape type: %u, which we don't support!", pFileLight->m_szName, iShape));
        return 0x40;
    }
    Light_0056e130 kLight;
    ConvertObject_0056e130(pType, pObject, &g_kValuesType_0056e130, &kLight.m_kValues);
    kLight.m_i08 = 0;
    kLight.m_pFileLight = pFileLight;
    if (kLight.m_kValues.m_fTargetDistance == 0.0f)
    {
        g_kView_0056e130.Notify(FormatString_0056e130(1, "Directional light named: '%s' has target distance 0.  Did you forget to make it a free direct??", pFileLight->m_szName));
        return 0x40;
    }
    return m_pScene->AddLight((Lights_0056e130*)m_pScene->m_acLights, kLight);
}
