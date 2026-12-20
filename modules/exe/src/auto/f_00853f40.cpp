// Finds an element by name in a range of elements that start with their name.
#include <string.h>

// src: GUESS (confidence: low)
struct Element_00853f40
{
    // src: GUESS (confidence: medium)
    char m_szName[0x44];
};

// A plain pointer iterator, passed by value.
// src: GUESS (confidence: low)
struct Iter_00853f40
{
    // src: GUESS (confidence: low)
    Element_00853f40* m_p;

    // src: GUESS (confidence: low)
    Iter_00853f40(const Iter_00853f40& rhs) : m_p(rhs.m_p) {}
};

// src: GUESS (confidence: medium) [0x00853f40]
Iter_00853f40 FindName_00853f40(Iter_00853f40 kFirst, Iter_00853f40 kLast, const char* szName)
{
    for (; kFirst.m_p != kLast.m_p; ++kFirst.m_p)
    {
        if (strcmp(kFirst.m_p->m_szName, szName) == 0)
            break;
    }
    return kFirst;
}
