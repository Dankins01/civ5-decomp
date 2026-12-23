#include "GameOptions.h"
#include "CvDLLUtility.h"

// src: EXE 0x10059d530
int CvDLLUtility::GetTutorialLevel()
{
    return cvOptionsManager::g_GameOptionsStore.tutorialLevel;
}
