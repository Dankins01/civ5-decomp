// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Gets the number of the vertex layout that a material's shader needs.
#include <string.h>

void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct StringHeader_005653f0
{
    int m_iCapacity;
    int m_iLength;
    short m_s08;
    short m_sNoFree;
};
// src: GUESS (confidence: low)
struct Text_0045e5d0
{
  
    __forceinline Text_0045e5d0() { m_pData = (char*)GetInitData_005653f0() + 0x0c; }
  
    __forceinline ~Text_0045e5d0()
    {
        StringHeader_005653f0* pBlock = (StringHeader_005653f0*)m_pData - 1;
        if (pBlock != 0 && pBlock != GetInitData_005653f0() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pData = 0;
        m_pData = (char*)GetInitData_005653f0() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData_005653f0();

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
__forceinline void Complain_005653f0(const Text_0045e5d0& strText)
{
    ((Notifier_00589b30&)g_kLeaders_004ba590).Notify((int)&strText);
}
// src: GUESS (confidence: low)
// The shaders' names, as this file has them.
// src: EXE [0x0095ad24]
extern const char g_szLeaderFur_0095ad24[];  // "Leader_Fur"
// src: EXE [0x0095ad30]
extern const char g_szLeaderFurFin_0095ad30[];  // "Leader_Fur_Fin"
// src: EXE [0x0095ad40]
extern const char g_szLeaderSkin_0095ad40[];  // "Leader_Skin"
// src: EXE [0x0095ad4c]
extern const char g_szLeaderLightShaft_0095ad4c[];  // "Leader_VFX_LightShaft"
// src: EXE [0x0095ad64]
extern const char g_szLeaderWave_0095ad64[];  // "Leader_VFX_Wave"
// src: EXE [0x0095ad74]
extern const char g_szLeaderSky_0095ad74[];  // "Leader_VFX_Sky"
// src: EXE [0x0095ad84]
extern const char g_szLeaderDistort_0095ad84[];  // "Leader_VFX_Distort"
// src: EXE [0x0095ad98]
extern const char g_szLeaderFog_0095ad98[];  // "Leader_VFX_Fog"
// src: GUESS (confidence: low)
struct DataType_005653f0
{
    int m_iType;
    const char* m_szName;
    int m_ai08[6];
};
// src: GUESS (confidence: low)
struct Material_005653f0
{
    const char* m_szName;
    int m_ai04[3];
    int m_iType;
    int m_iObject;
};
// src: GUESS (confidence: low) [0x0091ffd0]
void ProcessDefault_0091ffd0(int iSourceType, int iSource, int iType, int iResult);
// src: GUESS (confidence: low) [0x005653f0]
int __stdcall GetLayout_005653f0(const Material_005653f0* pMaterial, int iUnused)
{
    const char* szShader = 0;
    DataType_005653f0 akTypes[2] = {{8, "ShaderSet"}, {0}};
    if (pMaterial == 0)
    {
        Complain_005653f0(Format_0045e5d0(1, "Found a NULL material on a granny asset"));
        return 15;
    }
    ProcessDefault_0091ffd0(pMaterial->m_iType, pMaterial->m_iObject, (int)akTypes, (int)&szShader);
    if (szShader == 0)
    {
        Complain_005653f0(Format_0045e5d0(1, "Found a material named: %s without an FGX shader", pMaterial->m_szName));
        return 15;
    }
    if (strcmp(szShader, g_szLeaderFur_0095ad24) == 0 || strcmp(szShader, g_szLeaderFurFin_0095ad30) == 0)
        return 19;
    if (strcmp(szShader, g_szLeaderSkin_0095ad40) == 0)
        return 24;
    if (strcmp(szShader, g_szLeaderLightShaft_0095ad4c) == 0 || strcmp(szShader, g_szLeaderWave_0095ad64) == 0 ||
        strcmp(szShader, g_szLeaderSky_0095ad74) == 0 || strcmp(szShader, g_szLeaderDistort_0095ad84) == 0 ||
        strcmp(szShader, g_szLeaderFog_0095ad98) == 0)
        return 20;
    return 15;
}
