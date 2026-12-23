#include "GameOptions.h"
#include "CvDLLUtility.h"

// src: EXE 0x10059d520
bool CvDLLUtility::GetAdvisorCityAttackInterrupt()
{
    return cvOptionsManager::g_GameOptionsStore.advisorCityAttackInterrupt;
}
