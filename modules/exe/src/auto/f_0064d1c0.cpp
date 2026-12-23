// c5d-cflags: -/EHsc -/GL
// Describes a trigger of an animation: where its bone is, at rest and now, its size, and when it goes off.

#include <string.h>

// src: GUESS (confidence: low)
struct Matrix_0064d1c0
{
    __forceinline Matrix_0064d1c0() {}
    // src: GUESS (confidence: low)
    __forceinline Matrix_0064d1c0& operator=(const Matrix_0064d1c0& k) { memcpy(m_afValues, k.m_afValues, sizeof(m_afValues)); return *this; }
    float m_afValues[4][4];
};

// src: GUESS (confidence: low)
struct TypeHandle_0064d1c0;
// src: GUESS (confidence: low) [0x0064d0e0]
TypeHandle_0064d1c0& GetTriggerType_0064d1c0();

// src: GUESS (confidence: low)
class Skeleton_0064d1c0
{
public:
    // src: GUESS (confidence: low) [0x0084dfe0]
    Matrix_0064d1c0 GetBoneTransform(int iBone) const;
    // src: GUESS (confidence: low) [0x0084e2a0]
    Matrix_0064d1c0 GetBoneTransformAt(int iFrame, int iBone) const;
    // src: GUESS (confidence: low) [0x007970c0]
    unsigned int GetTime() const;
};

// src: GUESS (confidence: low)
struct Shape_0064d1c0
{
    char m_ac00[0xbc];
    float m_fScale;    // +0xbc
};

// src: GUESS (confidence: low)
struct Trigger_0064d1c0
{
    Shape_0064d1c0* m_pShape;
    char m_ac04[0x0c];
    int m_iBone;                // +0x10
    int m_i14;
    unsigned short m_usTurn;    // +0x18
};

// src: GUESS (confidence: low)
class Context_0064d1c0
{
public:
    // src: GUESS (confidence: low) [0x00797240]
    Skeleton_0064d1c0* GetSkeleton() const;
    // src: GUESS (confidence: low) [0x00795a30]
    Trigger_0064d1c0* GetTrigger() const;
};

// src: GUESS (confidence: low)
class ContextBase_0064d1c0
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual Context_0064d1c0* GetAs(TypeHandle_0064d1c0& kType);
};

// src: GUESS (confidence: low)
struct Event_0064d1c0
{
    int m_ai[2];
    ContextBase_0064d1c0 m_kContext;    // +0x08
};

// src: GUESS (confidence: low)
struct Description_0064d1c0
{
    // src: GUESS (confidence: low)
    __forceinline Description_0064d1c0() : m_bValid(false) {}

    Matrix_0064d1c0 m_kRest;
    Matrix_0064d1c0 m_kNow;                  // +0x40
    __int64 m_llTrigger;                 // +0x80
    float m_fScale;                      // +0x88
    unsigned __int64 m_ullTime;          // +0x90
    bool m_bValid;                       // +0x98
};

// src: GUESS (confidence: low) [0x0064d1c0]
Description_0064d1c0 __stdcall Describe_0064d1c0(Event_0064d1c0* pEvent, int iFrame)
{
    Description_0064d1c0 kResult;
    if (pEvent != 0)
    {
        ContextBase_0064d1c0* pBase = &pEvent->m_kContext;
        if (pBase != 0)
        {
            Context_0064d1c0* pContext = pBase->GetAs(GetTriggerType_0064d1c0());
            if (pContext != 0)
            {
                Skeleton_0064d1c0* pSkeleton = pContext->GetSkeleton();
                if (pSkeleton != 0)
                {
                    Trigger_0064d1c0* pTrigger = pContext->GetTrigger();
                    Shape_0064d1c0* pShape = pTrigger->m_pShape;
                    int iBone = pTrigger->m_iBone;
                    kResult.m_kRest = pSkeleton->GetBoneTransform(iBone);
                    kResult.m_kNow = pSkeleton->GetBoneTransformAt(iFrame, iBone);
                    kResult.m_llTrigger = (__int64)(int)pTrigger;
                    kResult.m_fScale = pShape != 0 ? pShape->m_fScale : 1.0f;
                    unsigned int uiTurn = pTrigger->m_usTurn;
                    kResult.m_ullTime = pSkeleton->GetTime() + (unsigned __int64)uiTurn * 0x100000000ui64;
                    kResult.m_bValid = true;
                }
            }
        }
    }
    return kResult;
}
