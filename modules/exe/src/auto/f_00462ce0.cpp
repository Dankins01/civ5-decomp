// Finds the object whose prefix list covers a path: the newest of the extra ones first, then the main one.
// c5d-review: 0x0046f570 is static here, next to one of its two callers, so that the linker is free to
// pass its path in a register as the original does. Which file it really belongs to isn't known.

#include <string.h>

#include "Unk_0046f570.h"

// Built elsewhere in the game, so this is only declared here.
// src: LIB [0x00464910]
template <> void std::vector<Unk_0046f570*, std::allocator<Unk_0046f570*> >::_Xran();

// src: GUESS (confidence: low) [0x060274dc]
extern std::vector<Unk_0046f570*>* g_pExtraOwners_060274dc;
// src: GUESS (confidence: low) [0x060274e0]
extern Unk_0046f570* g_pMainOwner_060274e0;

// Whether a path starts with one of the prefixes of an owner, with or without regard to case.
// src: GUESS (confidence: medium) [0x0046f570]
static bool __stdcall StartsWithAnyPrefix_0046f570(Unk_0046f570* pOwner, const char* szPath, bool bIgnoreCase)
{
    for (std::vector<FStringA>::iterator it = pOwner->m_kPrefixes.begin(); it != pOwner->m_kPrefixes.end(); ++it)
    {
        const char* szPrefix = it->m_pszData;
        int iLength = ((const FStringA::Header*)szPrefix - 1)->m_iLength;
        int iResult = bIgnoreCase ? _strnicmp(szPrefix, szPath, iLength) : strncmp(szPrefix, szPath, iLength);
        if (iResult == 0)
            return true;
    }
    return false;
}

// src: GUESS (confidence: medium) [0x00462ce0]
bool FindOwnerOfPath_00462ce0(const char* szPath, bool bIgnoreCase, Unk_0046f570** ppOwner)
{
    if (g_pMainOwner_060274e0 != 0 && g_pMainOwner_060274e0->m_bEnabled && szPath != 0 && *szPath != 0)
    {
        if (g_pExtraOwners_060274dc != 0)
        {
            for (unsigned int i = g_pExtraOwners_060274dc->size(); i != 0;)
            {
                --i;
                Unk_0046f570* pOwner = g_pExtraOwners_060274dc->at(i);
                if (pOwner->m_bEnabled && StartsWithAnyPrefix_0046f570(pOwner, szPath, bIgnoreCase))
                {
                    if (ppOwner != 0)
                        *ppOwner = pOwner;
                    return true;
                }
            }
        }
        if (StartsWithAnyPrefix_0046f570(g_pMainOwner_060274e0, szPath, bIgnoreCase))
        {
            if (ppOwner != 0)
                *ppOwner = g_pMainOwner_060274e0;
            return true;
        }
    }
    if (ppOwner != 0)
        *ppOwner = 0;
    return false;
}
