// c5d-cflags: -/GL
// Looks something up in one table and, when it isn't there, in a second one.

// src: GUESS (confidence: low)
struct List_0065a6e0
{
    int m_ai[3];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Finder_0065a6e0
{
public:
    // src: GUESS (confidence: low) [0x005c4cd0]
    int FindFirst(int iA, int iB, int iC, int iD, int iE, List_0065a6e0* pList);
    // src: GUESS (confidence: low) [0x005c4f00]
    int FindSecond(int iA, int iB, int iC, int iD, int iE, List_0065a6e0* pList);
};

// src: GUESS (confidence: low)
class Owner_0065a6e0
{
public:
    // src: GUESS (confidence: low) [0x0065a6e0]
    void Find(int iA, int iB, int iC, int iD, int iE);
    char m_pad00000[0x60bc8];
    Finder_0065a6e0* m_pFinder;  // +0x60bc8, src: GUESS (confidence: low)
    char m_pad60bcc[0xb0];
    List_0065a6e0 m_kFirst;      // +0x60c7c, src: GUESS (confidence: low)
    List_0065a6e0 m_kSecond;     // +0x60c88, src: GUESS (confidence: low)
};

void Owner_0065a6e0::Find(int iA, int iB, int iC, int iD, int iE)
{
    if (m_pFinder->FindFirst(iA, iB, iC, iD, iE, &m_kFirst) == -1)
        m_pFinder->FindSecond(iA, iB, iC, iD, iE, &m_kSecond);
}
