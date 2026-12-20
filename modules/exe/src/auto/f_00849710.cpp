// Finds a string in a range of string pointers.
#include <string.h>


// A plain pointer iterator, passed by value.
// src: GUESS (confidence: low)
struct Iter_00849710
{
    // src: GUESS (confidence: low)
    const char** m_p;

    // src: GUESS (confidence: low)
    Iter_00849710(const Iter_00849710& rhs) : m_p(rhs.m_p) {}
};

// src: GUESS (confidence: medium) [0x00849710]
Iter_00849710 FindName_00849710(Iter_00849710 kFirst, Iter_00849710 kLast, const char* szName)
{
    for (; kFirst.m_p != kLast.m_p; ++kFirst.m_p)
    {
        if (strcmp(szName, *kFirst.m_p) == 0)
            break;
    }
    return kFirst;
}
