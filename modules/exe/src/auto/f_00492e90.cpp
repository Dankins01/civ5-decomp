// c5d-cflags: -/GL
// Finds the largest screen mode that fits on the desktop: with the desktop's shape first and no taller than 800
// lines, if asked, else the last one that fits. Returns its number, or -1.
#include <windows.h>
#include <stdlib.h>

// src: GUESS (confidence: low)
struct Mode_00492e90
{
    unsigned int m_uiWidth;
    unsigned int m_uiHeight;
    int m_ai08[2];
    int m_iA;                    // +0x10
    int m_iB;                    // +0x14
    int m_ai18[2];
};
// src: GUESS (confidence: low) [0x02cd2d8c]
extern unsigned int g_uiModes_00492e90;
// src: GUESS (confidence: low) [0x02cd2d90]
extern Mode_00492e90 g_akModes_00492e90[];
// src: GUESS (confidence: low) [0x00b493c0]
extern unsigned int g_auiOrder_00492e90[];
// src: GUESS (confidence: low) [0x00492d80]
int __cdecl CompareShape_00492e90(void* pContext, const void* pA, const void* pB);

// src: GUESS (confidence: low) [0x00492e90]
int __stdcall FindMode_00492e90(bool bSameShape)
{
    RECT kDesktop;
    GetWindowRect(GetDesktopWindow(), &kDesktop);
    unsigned int uiWidth = kDesktop.right - kDesktop.left;
    unsigned int uiHeight = kDesktop.bottom - kDesktop.top;
    if (bSameShape)
    {
        for (unsigned int i = 0; i < g_uiModes_00492e90; ++i)
            g_auiOrder_00492e90[i] = i;
        float fShape = (float)uiWidth / (float)uiHeight;
        qsort_s(g_auiOrder_00492e90, g_uiModes_00492e90, sizeof(unsigned int), CompareShape_00492e90, &fShape);
        for (unsigned int i = 0; i < g_uiModes_00492e90; ++i)
        {
            const Mode_00492e90& kMode = g_akModes_00492e90[g_auiOrder_00492e90[i]];
            if (kMode.m_iB == 0 && kMode.m_iA == 0 && kMode.m_uiWidth <= uiWidth && kMode.m_uiHeight <= uiHeight && kMode.m_uiHeight <= 800)
                return g_auiOrder_00492e90[i];
        }
    }
    for (int i = g_uiModes_00492e90 - 1; i >= 0; --i)
    {
        const Mode_00492e90& kMode = g_akModes_00492e90[i];
        if (kMode.m_iB == 0 && kMode.m_iA == 0 && kMode.m_uiWidth <= uiWidth && kMode.m_uiHeight <= uiHeight)
            return i;
    }
    return -1;
}
