// c5d-cflags: -/EHsc -/GL
// Two index lookups in an unknown object's int vectors (+0xa38 and +0xa48): the index of the
// first element equal to the value, or -1. The names are stand-ins.
#include <vector>

// src: GUESS (confidence: low)
class Owner_0086ca90
{
public:
    int FindInFirst(int iValue) const;
    int FindInSecond(int iValue) const;

private:
    unsigned char m_pad000[0xa38];
    // src: GUESS (confidence: low)
    std::vector<int> m_kFirst;                  // +0xa38
    // src: GUESS (confidence: low)
    std::vector<int> m_kSecond;                 // +0xa48
};

// src: GUESS (confidence: low) [0x0086ca90]
int Owner_0086ca90::FindInFirst(int iValue) const
{
    for (unsigned int i = 0; i < m_kFirst.size(); ++i)
    {
        if (m_kFirst[i] == iValue)
            return i;
    }
    return -1;
}

// src: GUESS (confidence: low) [0x0086cae0]
int Owner_0086ca90::FindInSecond(int iValue) const
{
    for (unsigned int i = 0; i < m_kSecond.size(); ++i)
    {
        if (m_kSecond[i] == iValue)
            return i;
    }
    return -1;
}
