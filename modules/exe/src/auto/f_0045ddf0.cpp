// FireWorks' aligned allocation hook. With an alignment it goes to the helper that tries the
// small-block allocator first; with none it goes straight to the CRT. The file, line and pool
// arguments are only used by tracking builds.

extern "C" {
// src: LIB [0x0093975c]
__declspec(dllimport) void* __cdecl _aligned_malloc(unsigned int nSize, unsigned int nAlignment);
}

// Rounds the size up to the alignment and serves it from the small-block allocator when one
// fits, otherwise from _aligned_malloc.
// src: GUESS (confidence: medium) [0x0045de20]
void* AllocAlignedSmallBlock_0045de20(unsigned int nSize, unsigned int nAlignment);

// src: SDK
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag)
{
    if (nAlignment != 0)
        return AllocAlignedSmallBlock_0045de20(nSize, nAlignment);
    return _aligned_malloc(nSize, nAlignment);
}
