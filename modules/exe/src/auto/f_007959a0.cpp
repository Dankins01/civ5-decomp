// Copy constructor: the five values, then the name.
#include <string.h>

// src: GUESS (confidence: low) [0x007959a0]
struct NamedValues_007959a0
{
    // src: GUESS (confidence: low) [0x007959a0]
    NamedValues_007959a0(const NamedValues_007959a0& other);

    // src: GUESS (confidence: low)
    int m_iA;
    // src: GUESS (confidence: low)
    int m_iB;
    // src: GUESS (confidence: low)
    int m_iC;
    // src: GUESS (confidence: low)
    int m_iD;
    // src: GUESS (confidence: low)
    char m_szName[0x200];
    // src: GUESS (confidence: low)
    int m_iE;
};

NamedValues_007959a0::NamedValues_007959a0(const NamedValues_007959a0& other)
{
    m_iE = other.m_iE;
    m_iA = other.m_iA;
    m_iB = other.m_iB;
    m_iC = other.m_iC;
    m_iD = other.m_iD;
    strcpy_s(m_szName, sizeof(m_szName), other.m_szName);
}
