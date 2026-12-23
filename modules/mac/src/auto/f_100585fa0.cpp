#include "UIManager.h"
#include "CvDLLUtility.h"

// src: EXE 0x100585fa0
bool CvDLLUtility::ctrlKey()
{
    return (g_pUIManager->modifiers & 1) != 0;
}
