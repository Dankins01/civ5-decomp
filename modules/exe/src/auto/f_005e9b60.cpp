// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that the called function doesn't change what the caller holds in registers. Without it the code differs.
// Gets an entry of the trade routes' table that is free, or adds one. The table holds 256.

// src: EXE [0x00965b98]
extern const char g_szFile_00965b98[];
// src: EXE [0x0045e0a0]
__declspec(noalias) void* __cdecl operator new[](unsigned int uiSize, const char* szFile, int iLine, int iPool,
                                                 int iSubID);
// src: GUESS (confidence: low)
struct Entry_005e9bd0
{
    int m_ai00[2];
    // src: GUESS (confidence: low)
    __forceinline int GetUsed() const { return m_iUsed; }
    int m_iUsed;    // +0x08, src: GUESS (confidence: low)
    int m_ai0c[2];
    char* m_pData;  // +0x14, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01891d50]
extern int g_iEntries_005e9bd0;
// src: GUESS (confidence: low) [0x01891d58]
extern Entry_005e9bd0 g_akEntries_005e9bd0[];

// src: GUESS (confidence: low) [0x005e9b60]
Entry_005e9bd0* GetFreeEntry_005e9b60()
{
    int iEntries = g_iEntries_005e9bd0;
    int i = iEntries;
    while (i != 0)
    {
        --i;
        const int& iUsed = g_akEntries_005e9bd0[i].GetUsed();
        if (iUsed == 0)
            return &g_akEntries_005e9bd0[i];
    }
    if (iEntries >= 0x100)
        return 0;
    g_akEntries_005e9bd0[iEntries].m_pData = new (g_szFile_00965b98, 0x50, 0x2a, 0) char[0x800];
    ++g_iEntries_005e9bd0;
    return &g_akEntries_005e9bd0[iEntries];
}
