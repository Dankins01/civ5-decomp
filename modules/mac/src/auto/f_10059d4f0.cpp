#include "GameOptions.h"
#include "CvDLLUtility.h"

// src: EXE 0x10059d4f0
bool CvDLLUtility::GetAdvisorBadAttackInterrupt()
{
    return cvOptionsManager::g_GameOptionsStore.advisorBadAttackInterrupt;
}
