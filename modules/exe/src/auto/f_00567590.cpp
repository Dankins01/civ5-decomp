// c5d-cflags: -/EHsc -/GL
#include "FStringA.h"
// Takes a bone as the camera of a flypath and reads its view angle from the file's camera data. A second one is complained about.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Temporary narrow string; only what the destructor needs is declared.
// src: GUESS (confidence: low)
class SaveString_007975e0 : public FStringA
{
public:
    // src: GUESS (confidence: medium)
    __forceinline ~SaveString_007975e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: medium) [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: medium) [0x0045e5d0]
SaveString_007975e0 FormatString_0045e5d0(int iUnknown, const char* szFormat, ...);

// src: GUESS (confidence: low)
class View_00567520
{
public:
    // src: GUESS (confidence: low) [0x00589b30]
    void Notify(const SaveString_007975e0& strText);
};
// src: GUESS (confidence: low) [0x00c27d00]
extern View_00567520 g_kView_00c27d00;

// src: GUESS (confidence: low)
struct Member_00567590
{
    int m_ai00[2];
    int m_iReferenceType;  // +0x08, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Variant_00567590
{
    const Member_00567590* m_pkType;  // src: GUESS (confidence: low)
    const int* m_piObject;            // src: GUESS (confidence: low)
};
// src: LIB [0x0091fe40]
extern "C" bool GrannyFindMatchingMember(const void* pkType, const void* pkObject, const char* szName, void* pkResult);
// src: GUESS (confidence: low) [0x0091ffd0]
void ProcessDefault_0091ffd0(int iA, int iB, int iC, int iD);
// src: GUESS (confidence: low) [0x00a2b828]
extern int g_kCameraType_00a2b828;
// "CameraInfo"
// src: GUESS (confidence: low) [0x0095b470]
extern const char g_szCameraInfo_0095b470[];

// src: GUESS (confidence: low)
struct Bone_00567590
{
    char m_ac00[0x90];
    Variant_00567590 m_kExtended;  // +0x90, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Camera_00567590
{
    int m_ai00[2];
    float m_fAngle;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Flypath_00567590
{
public:
    void SetCamera(int iBone, Bone_00567590* pkBone);

    char m_ac0000[0x13c4];
    Bone_00567590* m_pkCameraBone;  // +0x13c4, src: GUESS (confidence: low)
    Camera_00567590* m_pkCamera;    // +0x13c8, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00567590]
void Flypath_00567590::SetCamera(int iBone, Bone_00567590* pkBone)
{
    float fAngle = 1.04719755f;
    Variant_00567590 kMember;
    if (GrannyFindMatchingMember(pkBone->m_kExtended.m_pkType, pkBone->m_kExtended.m_piObject, g_szCameraInfo_0095b470, &kMember))
        ProcessDefault_0091ffd0(kMember.m_pkType->m_iReferenceType, *kMember.m_piObject, reinterpret_cast<int>(&g_kCameraType_00a2b828), reinterpret_cast<int>(&fAngle));
    if (m_pkCameraBone)
    {
        g_kView_00c27d00.Notify(FormatString_0045e5d0(1, "Flypath file contains more than one camera bone.  Why???"));
        return;
    }
    m_pkCamera->m_fAngle = fAngle;
    m_pkCameraBone = pkBone;
}
