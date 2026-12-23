#pragma once

#include "GUID.h"

#include <vector>

// src: SDK
enum PlayerTypes : int;

// src: SDK
struct IDInfo
{
    // src: SDK
    PlayerTypes eOwner;
    // src: SDK
    int iID;
};

// Partial declaration of the unit enumerator.
// src: EXE 0x10057f480
class cvDllUnitList
{
public:
    // src: SDK
    virtual void* QueryInterface(GUID interfaceId);
    // src: SDK
    virtual void Reset();

private:
    // src: GUESS (confidence: high)
    unsigned int m_uiRefCount;
    // src: GUESS (confidence: high)
    const std::vector<IDInfo>* m_units;
    // src: GUESS (confidence: high)
    int m_iIndex;
};
