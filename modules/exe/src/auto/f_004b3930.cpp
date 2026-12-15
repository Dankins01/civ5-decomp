// c5d-cflags: -/arch:SSE2
// Checks a display-mode entry against the global mode list: entries with a flag set, or smaller
// than 1024x768, pass straight through; otherwise the entry must already be listed, and it
// replaces the listed copy when it is the preferred kind.

// src: GUESS (confidence: low)
struct UnkEntry32_00543260
{
    int m_v[8];
};

// src: GUESS (confidence: low) [0x02e41ecc]
extern unsigned int g_count_02e41ecc;
// src: GUESS (confidence: low) [0x02e41ed0]
extern UnkEntry32_00543260 g_arr_02e41ed0[];

// src: GUESS (confidence: low) [0x004b3930]
bool UpdateListedEntry_004b3930(const UnkEntry32_00543260* pEntry)
{
    if (pEntry->m_v[5] != 0)
        return true;
    if (pEntry->m_v[4] != 0)
        return true;
    if ((unsigned int)pEntry->m_v[1] < 0x300)
        return true;
    if ((unsigned int)pEntry->m_v[0] < 0x400)
        return true;
    for (unsigned int i = 0; i < g_count_02e41ecc; ++i)
    {
        UnkEntry32_00543260* pListed = &g_arr_02e41ed0[i];
        if (pEntry->m_v[0] == pListed->m_v[0] && pEntry->m_v[1] == pListed->m_v[1] &&
            pEntry->m_v[2] == pListed->m_v[2])
        {
            if (pEntry->m_v[3] == 1)
                *pListed = *pEntry;
            if (pEntry->m_v[3] == 0 && pListed->m_v[3] == 2)
                *pListed = *pEntry;
            return true;
        }
    }
    return false;
}
