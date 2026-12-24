// c5d-cflags: -/EHsc -/GL +/GS-
// Once the AI civilizations are done for every loading player, notes the game turn and, in a network game, logs it.
#include "FStringA.h"
#include "GameHandle_0042c640.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class String_0078ff00 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0078ff00() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_0078ff00()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045f8c0]
    void Format(const char* szFormat, ...);
};

// src: GUESS (confidence: low) [0x007d1600]
bool AllLoadingSlotsMatch_007d1600();
// src: GUESS (confidence: low) [0x007d1c30]
int CountLoadingSlots_007d1c30();
// src: GUESS (confidence: low) [0x007d1b60]
int CountReadySlotsB_007d1b60();
// src: GUESS (confidence: low) [0x007bdc00]
void Log_007beb90(const std::string& strText);
// src: GUESS (confidence: low) [0x00b29da4]
extern int g_netValue_00b29da4;
// src: GUESS (confidence: low) [0x02c63ddc]
extern int g_iSampleBase_02c63ddc;

// src: GUESS (confidence: low)
class MemberGetter_0075bfc0
{
public:
    // src: GUESS (confidence: low) [0x007d3340]
    int GetMember() const;
};
// src: GUESS (confidence: low) [0x02c712e4]
extern MemberGetter_0075bfc0* g_netHost_007bdbe0;

// src: GUESS (confidence: low) [0x007c9160]
void Update_007c9160()
{
    ObjectRef_0042c640<GameObject_0042c640> game(CreateHandle_0042c640().Detach());
    if (AllLoadingSlotsMatch_007d1600())
    {
        g_netValue_00b29da4 = game->GetValue14();
        g_iSampleBase_02c63ddc = 0;
        if (g_netHost_007bdbe0->GetMember() >= 1)
        {
            String_0078ff00 strText;
            strText.Format("AICivsProcessingCompleted, Game Turn %i, %d/%d", game->GetValue14(), CountReadySlotsB_007d1b60(), CountLoadingSlots_007d1c30());
            Log_007beb90(strText.m_pszData);
        }
    }
}
