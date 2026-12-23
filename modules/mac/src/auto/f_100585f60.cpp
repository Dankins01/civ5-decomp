#include "UIManager.h"
#include "CvDLLUtility.h"

// src: EXE 0x100585f60
bool CvDLLUtility::altKey()
{
    return (g_pUIManager->modifiers & 2) != 0;
}
