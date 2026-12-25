// c5d-cflags: -/EHsc -/GL +/GS-
// Once the first AI turns are done for every loading player, notes the game turn and, in a network game, logs it.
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

// src: GUESS (confidence: low) [0x007d1ce0]
bool AllLoadingSlotsInGame_007d1ce0();
// src: GUESS (confidence: low) [0x007d1c30]
int CountLoadingSlots_007d1c30();
// src: GUESS (confidence: low) [0x007d1e20]
int CountReadySlotsA_007d1e20();
// src: GUESS (confidence: low) [0x007bdc00]
void Log_007beb90(const std::string& strText);
// src: GUESS (confidence: low) [0x00b29da8]
extern int g_netValue_00b29da8;

// src: GUESS (confidence: low)
class MemberGetter_0075bfc0
{
public:
    // src: GUESS (confidence: low) [0x007d3340]
    int GetMember() const;
};
// src: GUESS (confidence: low) [0x02c712e4]
extern MemberGetter_0075bfc0* g_netHost_007bdbe0;

// src: GUESS (confidence: low) [0x007c92b0]
void Update_007c92b0()
{
    ObjectRef_0042c640<GameObject_0042c640> game(CreateHandle_0042c640().Detach());
    if (AllLoadingSlotsInGame_007d1ce0())
    {
        g_netValue_00b29da8 = game->GetValue14();
        if (g_netHost_007bdbe0->GetMember() >= 1)
        {
            String_0078ff00 strText;
            strText.Format("InitialAIProcessingCompleted, Game Turn %i, %d/%d", game->GetValue14(), CountReadySlotsA_007d1e20(), CountLoadingSlots_007d1c30());
            Log_007beb90(strText.m_pszData);
        }
    }
}
