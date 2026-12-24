#include "CvDLLScriptSystemArgs.h"

// src: EXE 0x10057eb00
bool CvDLLScriptSystemArgs::GetInt(unsigned int index, int& value)
{
    if (index >= m_count)
        return false;

    const Argument& arg = m_arguments[index];
    if (arg.type != 22)
        return false;

    value = arg.intValue;
    return true;
}
