// Allocation helper from Civ5LocalizationLogger.cpp: takes the block from the FireWorks
// memory hooks with that file's name, line 34, pool 0x3c and no tag.

// src: SDK [0x0045e0a0]
void* FireMalloc(unsigned int nSize, const char* szFile, int nLine, int nPoolType, int nPoolTag);

// src: EXE [0x0093f03c]
extern const char g_szFile_0093f03c[];

// src: GUESS (confidence: low) [0x004a0f80]
void* Alloc_004a0f80(unsigned int nSize)
{
    return FireMalloc(nSize, g_szFile_0093f03c, 34, 0x3c, 0);
}
