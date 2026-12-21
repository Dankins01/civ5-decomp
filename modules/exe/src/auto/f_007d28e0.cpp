#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x007d28e0]
struct NotifyResult_007d28e0
{
    NotifyResult_007d28e0() : m_code(0) {}
    int m_code;
    int m_data;
};

// src: GUESS (confidence: low) [0x02896480]
extern volatile LONG g_netSpin_02896480;
// src: GUESS (confidence: low) [0x02c712d7]
extern bool g_bFlag_02de0447;
// src: GUESS (confidence: low) [0x02c712d8]
extern LONG g_value_02de0448;

// src: GUESS (confidence: low) [0x007d28b0]
void NetUnlockDefault_007d28b0();

// src: GUESS (confidence: low) [0x007d28e0]
void SetNetLock_007d28e0(bool lock, bool notify)
{
    if (lock)
    {
        if (!g_bFlag_02de0447)
        {
            while (InterlockedCompareExchange(&g_netSpin_02896480, 1, 0) != 0)
            {
            }
            g_bFlag_02de0447 = true;
            InterlockedIncrement(&g_value_02de0448);
        }
    }
    else if (g_bFlag_02de0447)
    {
        g_netSpin_02896480 = 0;
        g_bFlag_02de0447 = false;
        if (notify)
        {
            MessageHandler* s = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[0x98];
            NotifyResult_007d28e0 result;
            s->m_pfnHandle(&result, s->m_pContext);
        }
        else
        {
            NetUnlockDefault_007d28b0();
        }
    }
}
