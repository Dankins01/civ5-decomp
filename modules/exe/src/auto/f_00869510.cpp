#include <string.h>

// src: GUESS (confidence: low)
class NamedBase_00869510
{
public:
    NamedBase_00869510() : m_i04(0) {}
    virtual ~NamedBase_00869510();

protected:
    int m_i04;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Named_00869510 : public NamedBase_00869510
{
public:
    // src: GUESS (confidence: low) [0x00869510]
    Named_00869510(char cKind, int iValue, const char* pszName);
    virtual ~Named_00869510();

private:
    int m_iValue;        // src: GUESS (confidence: low)
    char m_cKind;        // src: GUESS (confidence: low)
    char m_szName[128];  // src: GUESS (confidence: low)
};

// A name that is missing, empty or too long is left out.
Named_00869510::Named_00869510(char cKind, int iValue, const char* pszName)
    : m_iValue(iValue), m_cKind(cKind)
{
    m_szName[0] = 0;
    if (pszName && strlen(pszName) - 1 <= sizeof(m_szName) - 2)
        strcpy(m_szName, pszName);
    else
        m_szName[0] = 0;
}
