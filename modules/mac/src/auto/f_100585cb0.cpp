#include "Civ5App.h"
#include "CvDLLUtility.h"

// src: EXE 0x100585cb0
void CvDLLUtility::SetDone(bool value)
{
    gCiv5App->setDone(value);
}
