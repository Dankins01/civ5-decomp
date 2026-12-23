// c5d-cflags: -/GL
#include <stdio.h>
#include "GameHandle_0042c640.h"
// src: GUESS (confidence: low)
class Host_007c80a0 {
public:
    // src: GUESS (confidence: low) [0x007d3340]
    int GetState() const;
    // src: GUESS (confidence: low) [0x007d30d0]
    bool IsPaused();
    // src: GUESS (confidence: low) [0x007d3750]
    int GetPlayerCount(bool bAll);
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_007c80a0* g_pkHost_007c80a0;
// src: GUESS (confidence: low) [0x02c63dc4]
extern int g_iTurnSlice_007c80a0;
// src: GUESS (confidence: low)
class Message_007c80a0 {
public:
    void Describe(char* szText, unsigned int uiSize) const;
private:
    int m_ai00[12];  // src: GUESS (confidence: low)
    int m_iTurnSlice;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007c80a0]
void Message_007c80a0::Describe(char* szText, unsigned int uiSize) const
{
    GameObject_0042c640* pkGame = CreateHandle_0042c640().Detach();
    PlayerObject_0040c140* pkPlayer = CreateHandle_0040c140(pkGame->GetValue0C()).Detach();
    if (g_pkHost_007c80a0->GetState() < 2 && (!g_pkHost_007c80a0->IsPaused() || !pkPlayer->GetFlag58()))
        szText[0] = 0;
    else
        sprintf_s(szText, uiSize, "NetTurnSlice(m_turnSlice = %d, count=%d / %d)", m_iTurnSlice, g_iTurnSlice_007c80a0 + 1, g_pkHost_007c80a0->GetPlayerCount(true));
    if (pkPlayer)
        pkPlayer->Release();
    pkGame->Release();
}
