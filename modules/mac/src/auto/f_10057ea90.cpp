#include "CvDLLScriptSystemArgs.h"

// src: EXE 0x10057ea90
bool CvDLLScriptSystemArgs::GetString(unsigned int index, char*& value)
{
    if (index >= m_count)
        return false;

    const Argument& arg = m_arguments[index];
    if (arg.type != 0x4010)
        return false;

    value = arg.stringValue;
    return true;
}
