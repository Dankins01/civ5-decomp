#include "cvLuaScriptSystem.h"
#include "CvDLLUtility.h"

// src: EXE 0x10059d950
bool CvDLLUtility::TunerEverConnected()
{
    const auto* system = cvLuaScriptSystem::ms_apSingletonInstance;
    return system && system->tunerEverConnected != 0;
}
