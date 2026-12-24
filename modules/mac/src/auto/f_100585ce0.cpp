#include "Civ5App.h"
#include "CvDLLUtility.h"

// src: EXE 0x100585ce0
bool CvDLLUtility::GetDone()
{
    return gCiv5App->done();
}
