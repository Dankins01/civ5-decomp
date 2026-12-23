#include "CvDLLScriptSystemArgs.h"

// src: EXE 0x10057ead0
bool CvDLLScriptSystemArgs::GetFloat(unsigned int index, float& value)
{
    if (index >= m_count)
        return false;

    const Argument& arg = m_arguments[index];
    if (arg.type != 4)
        return false;

    value = arg.floatValue;
    return true;
}
