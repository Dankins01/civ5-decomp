// Allocation helper from Civ5DatabaseLogger.cpp: takes the block from the FireWorks
// memory hooks with that file's name, line 34, pool 0x1afb and no tag.

// src: SDK [0x0045e0a0]
void* FireMalloc(unsigned int nSize, const char* szFile, int nLine, int nPoolType, int nPoolTag);

// src: EXE [0x0093f008]
extern const char g_szFile_0093f008[];

// src: GUESS (confidence: low) [0x004a0ef0]
void* Alloc_004a0ef0(unsigned int nSize)
{
    return FireMalloc(nSize, g_szFile_0093f008, 34, 0x1afb, 0);
}
