// c5d-cflags: -/EHsc
// c5d-review: noalias on Has stands in for the original link seeing that it changes no globals; built with the whole program
// because the single-file build does not keep the list pointer across the call either way.
// Asks every loaded package for its files of one kind, or only the packages of a given list, and counts them.

// src: SDK
struct GUID_00625240
{
    unsigned int m_aui[4];
};
// src: GUESS (confidence: low)
class GuidList_00625240
{
public:
    // src: GUESS (confidence: low) [0x00621b10]
    __declspec(noalias) bool Has(const GUID_00625240& kId) const;
};
// src: GUESS (confidence: low)
class Package_00625240
{
public:
    // src: GUESS (confidence: low) [0x00624860]
    int GetFiles(const char* szKind, void* pkFiles, int iA, int iB, int iC, int iD);

    int m_ai00[3];
    GUID_00625240 m_kId;  // +0x0c, src: GUESS (confidence: low)
};

// The loaded packages, declared as in f_006252c0.cpp.
// src: GUESS (confidence: medium) [0x02bf5134]
extern void** g_arr_02d6fbb4;
// src: GUESS (confidence: medium) [0x02bf5138]
extern unsigned int g_count_02d6fbb8;

// src: GUESS (confidence: low) [0x00625240]
int CollectFiles_00625240(const char* szKind, void* pkFiles, int iA, const GuidList_00625240* pkOnly, int iB)
{
    int iCount = 0;
    for (void** it = g_arr_02d6fbb4; it != g_arr_02d6fbb4 + g_count_02d6fbb8; ++it)
    {
        Package_00625240* pkPackage = (Package_00625240*)*it;
        if (!pkOnly || pkOnly->Has(pkPackage->m_kId))
            iCount += pkPackage->GetFiles(szKind, pkFiles, iA, iB, 0, 0);
    }
    return iCount;
}
