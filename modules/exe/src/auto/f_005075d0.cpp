// c5d-cflags: -/EHsc -/GL +/GS-
// Makes a unit of the graphics ready to be drawn: gives it the parts and the pose of its model. A unit without a model
// is closed.
#include <string.h>
// src: SDK [0x0045e060]
void FStringFree(void* pBlock);
// src: EXE [0x0045e5c0]
void* GetInitData_005075d0();
// src: GUESS (confidence: low)
class String_005075d0
{
public:
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_sRefs;
        short m_sNoFree;
    };
    // src: GUESS (confidence: low)
    __forceinline String_005075d0() { m_pszData = (char*)GetInitData_005075d0() + 0x0c; }
    __forceinline ~String_005075d0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_005075d0() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_005075d0() + 0x0c;
    }
    friend class Buffer_005075d0;
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Text_00423ec0
{
public:
    
};
// src: GUESS (confidence: low)
class FixedBuffer_00423ec0
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    FixedBuffer_00423ec0(Text_00423ec0& strOwner);
    int m_ai00[70];
};
class String_00422650;
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_0042d1e0(String_00422650& strResult, const char* szFormat, ...);
// src: GUESS (confidence: low)
struct Lists_008eb230
{
    // src: GUESS (confidence: low) [0x00850e90]
    bool HasEntries() const;
};
// src: GUESS (confidence: low)
class MemberAddress_00529990
{
public:
    // src: GUESS (confidence: low) [0x004fc6d0]
    int* GetMember();
};
struct Record_004fd350;
// src: GUESS (confidence: low)
class ChunkList_004fcd40
{
public:
    // src: GUESS (confidence: low) [0x004fd350]
    Record_004fd350* GetRecord(unsigned int uiRecord);
};
// src: GUESS (confidence: low)
class UnitVis_00502410
{
public:
    // src: GUESS (confidence: low) [0x00502410]
    bool ResetEffect();
    char m_ac00[0xc];
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetAssembly() const { return m_uiAssembly; }
    unsigned int m_uiAssembly;  // +0x0c, src: GUESS (confidence: low)
    unsigned int m_uiMembers;   // +0x10, src: GUESS (confidence: low)
    int m_i14;
    int m_iOrder;               // +0x18, src: GUESS (confidence: low)
    int m_ai1c[10];
    bool m_bActive;             // +0x44, src: GUESS (confidence: low)
    int m_i48;
    class Model_004f5b80* m_pkEffect;  // +0x4c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Holder_00502250
{
public:
    // src: GUESS (confidence: low) [0x00502250]
    void SetLayers();
};
// src: GUESS (confidence: low)
class View_005022b0
{
public:
    // src: GUESS (confidence: low) [0x005022b0]
    void Update();
};
// src: GUESS (confidence: low)
class Overlay_00502bf0
{
public:
    // src: GUESS (confidence: low) [0x005038f0]
    void SetCounts(unsigned int uiShown, unsigned int uiTotal);
};
class Model_00578f60;
struct Instance_00571930;
// src: GUESS (confidence: low)
struct Setup_005756a0
{
    Setup_005756a0() {}  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00506b40]
    void Run(Model_00578f60* pkModel, Instance_00571930* pkInstance, int iWhat, int iFirst, int iLast);
};
// src: GUESS (confidence: low)
class Models_004f7e20
{
public:
    Models_004f7e20() {}  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x004f7e20]
    bool Create(const struct Asset_004f7e20* pkAsset, struct Holder_004f7e20& kHolder, unsigned char ucFlags,
                int iOwner, const struct Order_008504c0* pkOrder);
};
// src: GUESS (confidence: low) [0x05df4818]
extern char g_acFirst_05df4818[];
// src: GUESS (confidence: low) [0x05df4898]
extern char g_acSecond_05df4898[];
// src: GUESS (confidence: low) [0x05df4918]
extern char g_acThird_05df4918[];
// src: GUESS (confidence: low) [0x0084b940]
void ReadMasks_0084b940(Model_004f5b80* pkModel, void* pFirst, void* pSecond);
// src: GUESS (confidence: low)
struct Part_005047c0
{
    // src: GUESS (confidence: low) [0x0084b2d0]
    Part_005047c0(int iA, int iB, int iC);
    int m_ai00[3];
};
// src: GUESS (confidence: low)
class Animator_004f5b80
{
public:
    __forceinline Animator_004f5b80()
        // src: GUESS (confidence: low)
        : m_fTime(0.0f), m_kBlend((int)g_acFirst_05df4818, (int)g_acSecond_05df4898, (int)g_acThird_05df4918) {};
    // src: GUESS (confidence: low) [0x004f5b80]
    void Update(Model_004f5b80* pkModel);
    int m_ai000[0x80];
    int m_i200;
    float m_fTime;  // +0x204, src: GUESS (confidence: low)
    int m_i208;
    Part_005047c0 m_kBlend;  // +0x20c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_005047c0
{
    // src: GUESS (confidence: low) [0x005047c0]
    Object_005047c0(int iA, int iB, int iC);
    __forceinline void SetMasks(void* pFirst, void* pSecond)
    {
        m_pThird = g_acThird_05df4918;
        m_pSecond = g_acSecond_05df4898;
        m_pPoseSecond = pSecond;
        m_pPoseFirst = pFirst;
        m_pBlendSecond = pSecond;
        m_pBlendFirst = pFirst;
    }
    int m_ai000[0x83];
    void* m_pPoseSecond;   // +0x20c, src: GUESS (confidence: low)
    void* m_pPoseFirst;    // +0x210, src: GUESS (confidence: low)
    void* m_pThird;        // +0x214, src: GUESS (confidence: low)
    void* m_pSecond;       // +0x218, src: GUESS (confidence: low)
    float m_fScale;        // +0x21c, src: GUESS (confidence: low)
    void* m_pBlendSecond;  // +0x220, src: GUESS (confidence: low)
    void* m_pBlendFirst;   // +0x224, src: GUESS (confidence: low)
    int m_ai228[0x83];
};
// src: GUESS (confidence: low)
class Animator_00505430
{
public:
    // src: GUESS (confidence: low) [0x00505430]
    void Update(Model_004f5b80* pkModel);
};
// src: GUESS (confidence: low)
struct UnitList_005075d0
{
    void* m_pkPool;  // src: GUESS (confidence: low)
    unsigned int m_uiUnits;  // src: GUESS (confidence: low)
};
struct Handle_00507580;
// src: GUESS (confidence: low)
class System_00507420
{
public:
    // src: GUESS (confidence: low) [0x00507580]
    void Close(Handle_00507580* pkHandle);
    // src: GUESS (confidence: low) [0x00502b10]
    bool AreAllPartsReady(int* piAssembly);
    // src: GUESS (confidence: low) [0x005075d0]
    void Prepare(UnitVis_00502410* pkUnit, Handle_00507580* pkHandle);
    char m_ac00000[0xc04];
    UnitList_005075d0* m_pkUnits;  // +0x00c04, src: GUESS (confidence: low)
    int m_ai00c08[6];
    ChunkList_004fcd40 m_kAssemblies;  // +0x00c20, src: GUESS (confidence: low)
    char m_ac00c21[0x12e9f];
    unsigned int m_uiScale;  // +0x13ac0, src: GUESS (confidence: low)
    char m_ac13ac4[0x8cc];
    unsigned int m_uiTotal;  // +0x14390, src: GUESS (confidence: low)
};
void System_00507420::Prepare(UnitVis_00502410* pkUnit, Handle_00507580* pkHandle)
{
    if (!pkUnit->ResetEffect())
    {
        Close(pkHandle);
        return;
    }
    Record_004fd350* pkRecord = m_kAssemblies.GetRecord(pkUnit->GetAssembly());
    int* piAssembly;
    if (pkRecord && (piAssembly = ((MemberAddress_00529990*)pkRecord)->GetMember()) != 0
        && ((Lists_008eb230*)piAssembly)->HasEntries())
    {
        if (AreAllPartsReady(piAssembly))
        {
            pkUnit->m_bActive = true;
            Object_005047c0 kAnimator((int)g_acFirst_05df4818, (int)g_acSecond_05df4898, (int)g_acThird_05df4918);
            kAnimator.m_fScale = m_uiScale * 0.01f;
            Setup_005756a0().Run((Model_00578f60*)piAssembly, (Instance_00571930*)pkUnit->m_pkEffect, 0x3c,
                pkUnit->m_iOrder, 0);
            int aiFirst[0x40];
            int aiSecond[0x40];
            ReadMasks_0084b940(pkUnit->m_pkEffect, aiFirst, aiSecond);
            kAnimator.SetMasks(aiFirst, aiSecond);
            ((Animator_00505430&)kAnimator).Update(pkUnit->m_pkEffect);
        }
        else
        {
            pkUnit->m_bActive = false;
            Animator_004f5b80 kAnimator;
            Models_004f7e20().Create((const Asset_004f7e20*)piAssembly, *(Holder_004f7e20*)pkUnit->m_pkEffect, 0x3c,
                pkUnit->m_iOrder, 0);
            kAnimator.m_fTime = 0.0f;
            kAnimator.Update(pkUnit->m_pkEffect);
        }
        ((Holder_00502250*)pkUnit)->SetLayers();
        ((View_005022b0*)pkUnit)->Update();
        ((Overlay_00502bf0*)this)->SetCounts(m_pkUnits->m_uiUnits, m_uiTotal + pkUnit->m_uiMembers);
    }
    else
    {
        String_005075d0 strText;
        FixedBuffer_00423ec0 kBuffer((Text_00423ec0&)strText);
        Format_0042d1e0((String_00422650&)strText, "Tried to instantiate a unit that has not been initialized in the library (type = %d).", pkUnit->m_uiAssembly);
        Close(pkHandle);
    }
}
