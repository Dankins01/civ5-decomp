// Lists the files that match a pattern such as "*.lua" in all packages: the newest of the extra ones first, then
// the main one (f_00462ce0.cpp has the same walk). The two functions differ only in the kind of list.
// c5d-review: the 8-byte aligned count gives the original's aligned frame.
#include "Unk_0046f570.h"

// Built elsewhere in the game, so this is only declared here.
// src: LIB [0x00464910]
template <> void std::vector<Unk_0046f570*, std::allocator<Unk_0046f570*> >::_Xran();

// src: GUESS (confidence: low) [0x060274dc]
extern std::vector<Unk_0046f570*>* g_pExtraOwners_060274dc;
// src: GUESS (confidence: low) [0x060274e0]
extern Unk_0046f570* g_pMainOwner_060274e0;

// src: GUESS (confidence: low)
struct Owner_00463410 : public Unk_0046f570
{
    // Adds the package's files that match the pattern to the list and returns how many there were.
    // src: GUESS (confidence: medium) [0x0046f3c0]
    int FindFiles(void* pkFiles, const char* szPattern);
    // src: GUESS (confidence: medium) [0x0046f210]
    int FindFiles2(void* pkFiles, const char* szPattern);
};

// src: GUESS (confidence: medium) [0x00463410]
int FindFiles_00463410(void* pkFiles, const char* szPattern)
{
    __declspec(align(8)) int iUnused = 0;
    int iCount = 0;
    if (g_pMainOwner_060274e0 != 0 && g_pMainOwner_060274e0->m_bEnabled)
    {
        if (g_pExtraOwners_060274dc != 0)
        {
            for (int i = (int)g_pExtraOwners_060274dc->size() - 1; i >= 0; --i)
            {
                if (g_pExtraOwners_060274dc->at(i)->m_bEnabled)
                    iCount += ((Owner_00463410*)g_pExtraOwners_060274dc->at(i))->FindFiles(pkFiles, szPattern);
            }
        }
        iCount += ((Owner_00463410*)g_pMainOwner_060274e0)->FindFiles(pkFiles, szPattern);
    }
    return iCount;
}

// src: GUESS (confidence: medium) [0x004634f0]
int FindFiles_004634f0(void* pkFiles, const char* szPattern)
{
    __declspec(align(8)) int iUnused = 0;
    int iCount = 0;
    if (g_pMainOwner_060274e0 != 0 && g_pMainOwner_060274e0->m_bEnabled)
    {
        if (g_pExtraOwners_060274dc != 0)
        {
            for (int i = (int)g_pExtraOwners_060274dc->size() - 1; i >= 0; --i)
            {
                if (g_pExtraOwners_060274dc->at(i)->m_bEnabled)
                    iCount += ((Owner_00463410*)g_pExtraOwners_060274dc->at(i))->FindFiles2(pkFiles, szPattern);
            }
        }
        iCount += ((Owner_00463410*)g_pMainOwner_060274e0)->FindFiles2(pkFiles, szPattern);
    }
    return iCount;
}
