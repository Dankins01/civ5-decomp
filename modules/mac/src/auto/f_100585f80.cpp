#include "UIManager.h"
#include "CvDLLUtility.h"

// src: EXE 0x100585f80
bool CvDLLUtility::shiftKey()
{
    return (g_pUIManager->modifiers & 4) != 0;
}
