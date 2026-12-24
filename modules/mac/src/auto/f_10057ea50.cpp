#include "CvDLLScriptSystemArgs.h"

// src: EXE 0x10057ea50
bool CvDLLScriptSystemArgs::GetBool(unsigned int index, bool& value)
{
    if (index >= m_count)
        return false;

    const Argument& arg = m_arguments[index];
    if (arg.type != 11)
        return false;

    value = arg.boolValue != 0;
    return true;
}
