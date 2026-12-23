#include "cvLuaScriptSystem.h"
#include "CvDLLUtility.h"

// src: EXE 0x10059d920
bool CvDLLUtility::TunerConnected()
{
    const auto* system = cvLuaScriptSystem::ms_apSingletonInstance;
    return system && system->tunerConnected != 0;
}
