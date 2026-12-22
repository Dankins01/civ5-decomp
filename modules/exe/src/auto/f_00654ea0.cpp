// src: GUESS (confidence: low)
struct Array_00654ea0
{
    Array_00654ea0()
    {
        m_i04 = 0;
        m_i08 = 0;
        m_i00 = 0;
    }

    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
};

// A list linked by index.
// src: GUESS (confidence: low)
struct List_00654ea0
{
    enum { END = 0x0fffffff };

    List_00654ea0() : m_i04(0), m_iFree(END), m_iCount(0), m_iFirst(END), m_iLast(END), m_i20(0) {}

    int m_iFree;                // src: GUESS (confidence: low)
    int m_i04;                  // src: GUESS (confidence: low)
    Array_00654ea0 m_kItems;    // src: GUESS (confidence: low)
    int m_iCount;               // src: GUESS (confidence: low)
    int m_iFirst;               // src: GUESS (confidence: low)
    int m_iLast;                // src: GUESS (confidence: low)
    int m_i20;                  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Base_00654ea0
{
    Base_00654ea0() { m_iKind = 4; }

    int m_iKind;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Four_00654ea0
{
    Four_00654ea0() : m_i0(0), m_i1(0), m_i2(0), m_i3(0) {}

    int m_i0, m_i1, m_i2, m_i3;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Five_00654ea0
{
    Five_00654ea0() : m_i0(0), m_i1(0), m_i2(0), m_i3(0), m_i4(0) {}

    int m_i0, m_i1, m_i2, m_i3, m_i4;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Flag_00654ea0
{
    Flag_00654ea0() : m_b(false) {}

    bool m_b;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Unk_00654ea0 : public Base_00654ea0
{
public:
    // src: GUESS (confidence: low) [0x00654ea0]
    Unk_00654ea0();

private:
    List_00654ea0 m_kList;       // src: GUESS (confidence: low)
    int m_i28;                   // src: GUESS (confidence: low)
    Four_00654ea0 m_k2c;         // src: GUESS (confidence: low)
    int m_i3c;                   // src: GUESS (confidence: low)
    Five_00654ea0 m_k40;         // src: GUESS (confidence: low)
    char m_pad54[0x80];          // src: GUESS (confidence: low)
    Flag_00654ea0 m_kD4;         // src: GUESS (confidence: low)
    Array_00654ea0 m_kD8;        // src: GUESS (confidence: low)
    Array_00654ea0 m_kE4;        // src: GUESS (confidence: low)
};

Unk_00654ea0::Unk_00654ea0()
{
}
