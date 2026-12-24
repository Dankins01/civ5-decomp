#include "cvDllUnitList.h"

// src: EXE 0x10057f380
void* cvDllUnitList::QueryInterface(GUID interfaceId)
{
    if (interfaceId == unknownInterfaceId() || interfaceId == enumeratorInterfaceId())
    {
        ++m_uiRefCount;
        return this;
    }

    return nullptr;
}
