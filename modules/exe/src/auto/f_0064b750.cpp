// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Takes the message that a unit was made: starts the effects of that at the unit's plot. While events are held back it queues itself.

#include <hash_map>

// src: GUESS (confidence: low)
class __single_inheritance HandlerSet_0064c000;
// src: GUESS (confidence: low)
struct Call_0064ba20
{
    HandlerSet_0064c000* m_pkObject;  // src: GUESS (confidence: low)
    void (HandlerSet_0064c000::*m_pfnMethod)(int);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Block_0061dba0;
struct Vector4_0061dba0;
// src: GUESS (confidence: low)
class CommandBuffer_0061dba0
{
public:
    // src: GUESS (confidence: low) [0x0061dba0]
    void Add(const Block_0061dba0& kBlock, const Vector4_0061dba0& kCall, int iKind);
    int m_ai00[4];
};
// src: GUESS (confidence: low) [0x00481440]
unsigned int StringCrc_00481440(const char* szText);
// src: EXE [0x0096ab84]
extern const char g_szUnitCreated_0096ab84[];
// src: GUESS (confidence: low)
struct Host_0064ba20;
// src: GUESS (confidence: low)
// src: GUESS (confidence: low)
struct Arguments_0064ba20
{
    // src: GUESS (confidence: high) [0x0059fad0]
    Arguments_0064ba20();
    int m_aiMatrix[16];  // src: GUESS (confidence: low)
    float m_fScale;  // src: GUESS (confidence: low)
    int m_iEffect;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Matrix_0064aaa0;
// src: GUESS (confidence: low)
class Placer_0064aaa0
{
public:
    // src: GUESS (confidence: low) [0x0064aaa0]
    void GetMatrix(const int* piPoint, Matrix_0064aaa0* pkMatrix) const;
};
// The effects of one kind; the shared copy of the look-up only knows its first number.
// src: GUESS (confidence: low)
struct Effects_0064ba20
{
    int m_aiEffects[10];  // src: GUESS (confidence: low)
    unsigned int m_uiEffects;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_0064ba20
{
    Node_0064ba20* m_pkNext;  // src: GUESS (confidence: low)
    Node_0064ba20* m_pkPrevious;  // src: GUESS (confidence: low)
    unsigned int m_uiKind;  // src: GUESS (confidence: low)
    Effects_0064ba20 m_kEffects;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HashVal_005a2210
{
    int m_i;  // src: GUESS (confidence: low)
};
struct Arguments_0064adb0;
struct Host_0064adb0;
class Handle_0064adb0
{
public:
    // src: GUESS (confidence: low)
    Handle_0064adb0(Host_0064adb0* pkHost, int iEntry) : m_pkHost(pkHost), m_iEntry(iEntry) {}
    // src: GUESS (confidence: low) [0x0064adb0]
    void Post(const Arguments_0064adb0& kArguments, int iBuffer) const;

private:
    Host_0064adb0* m_pkHost;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_0064b750
{
    int m_ai00[14];
    int m_aiPoint[3];  // src: GUESS (confidence: low)
    int m_ai44[5];
    char m_cKind;  // src: GUESS (confidence: low)
    char m_ac59[3];
    bool m_bNew;  // src: GUESS (confidence: low)
    bool m_bLoaded;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_0064c000 : public Placer_0064aaa0
{
public:
    // src: GUESS (confidence: low) [0x0064b750]
    void OnEvent_0064b750(int iArg);
private:
    char m_ac00[0x88];
    CommandBuffer_0061dba0 m_kHeld;  // +0x88, src: GUESS (confidence: low)
    unsigned int m_bHold : 1;  // +0x98, src: GUESS (confidence: low)
    Host_0064adb0* m_pkHost;  // +0x9c, src: GUESS (confidence: low)
    stdext::hash_map<unsigned int, HashVal_005a2210> m_kEffects;  // +0xa0, src: GUESS (confidence: low)
};

void HandlerSet_0064c000::OnEvent_0064b750(int iArg)
{
    if (m_bHold)
    {
        Call_0064ba20 kCall;
        kCall.m_pfnMethod = &HandlerSet_0064c000::OnEvent_0064b750;
        kCall.m_pkObject = this;
        m_kHeld.Add(*(const Block_0061dba0*)iArg, (const Vector4_0061dba0&)kCall, 0);
    }
    else
    {
        static const unsigned int s_uiKind = StringCrc_00481440(g_szUnitCreated_0096ab84);
        const Message_0064b750* pkMessage = (const Message_0064b750*)iArg;
        if (pkMessage->m_cKind == 2 && pkMessage->m_bNew && !pkMessage->m_bLoaded)
        {
            const Node_0064ba20* pkNode = (const Node_0064ba20*)m_kEffects.find(s_uiKind)._Mynode();
            if (pkNode != (const Node_0064ba20*)m_kEffects.end()._Mynode())
            {
                const Effects_0064ba20& kEffects = pkNode->m_kEffects;
                Handle_0064adb0 kHandle(m_pkHost, -1);
                Arguments_0064ba20 kArguments;
                GetMatrix(pkMessage->m_aiPoint, (Matrix_0064aaa0*)kArguments.m_aiMatrix);
                kArguments.m_fScale = 1.0f;
                for (unsigned int i = 0; i < kEffects.m_uiEffects; ++i)
                {
                    kArguments.m_iEffect = kEffects.m_aiEffects[i];
                    kHandle.Post((const Arguments_0064adb0&)kArguments, 0);
                }
            }
        }
    }
}
