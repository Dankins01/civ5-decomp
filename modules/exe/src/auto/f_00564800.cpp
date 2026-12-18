// Clears an id from all four of an object's Elem20 lists (f_005647c0 zeroes every matching
// entry), the second and third list first.

// src: GUESS (confidence: low)
struct Elem20 {
    // src: GUESS (confidence: low)
    int f0;
    // src: GUESS (confidence: low)
    int f4;
    // src: GUESS (confidence: low)
    int f8;
    // src: GUESS (confidence: low)
    int f12;
    // src: GUESS (confidence: low)
    int id;
};

// src: GUESS (confidence: medium) [0x005647c0]
int* __cdecl f_005647c0(int* out, Elem20* begin, Elem20* end, int val);

// src: GUESS (confidence: low)
struct List_00564800
{
    // src: GUESS (confidence: low)
    Elem20* begin() { return m_pData; }
    // src: GUESS (confidence: low)
    Elem20* end() { return m_pData + m_uiCount; }

    // src: GUESS (confidence: low)
    Elem20* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
    // src: GUESS (confidence: low)
    unsigned int m_uiMax;
};

// src: GUESS (confidence: low)
class Lists_00564800
{
public:
    // src: GUESS (confidence: low) [0x00564800]
    void ClearId(int iId);

    // src: GUESS (confidence: low)
    List_00564800 m_kList00;
    // src: GUESS (confidence: low)
    List_00564800 m_kList0c;
    // src: GUESS (confidence: low)
    List_00564800 m_kList18;
    // src: GUESS (confidence: low)
    List_00564800 m_kList24;
};

void Lists_00564800::ClearId(int iId)
{
    int iOut;
    f_005647c0(&iOut, m_kList0c.begin(), m_kList0c.end(), iId);
    f_005647c0(&iOut, m_kList18.begin(), m_kList18.end(), iId);
    f_005647c0(&iOut, m_kList00.begin(), m_kList00.end(), iId);
    f_005647c0(&iOut, m_kList24.begin(), m_kList24.end(), iId);
}
