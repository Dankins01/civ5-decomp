// Constructor of a record with a 0x60-byte buffer: everything cleared.
#include <string.h>

// src: GUESS (confidence: low)
struct Part_00851fd0
{
    Part_00851fd0() : m_i04(0), m_i68(0), m_i6c(0), m_i70(0), m_s74(0), m_s76(0)
    {
        memset(m_acData08, 0, sizeof(m_acData08));
    }

    int m_i04;  // src: GUESS (confidence: low)
    char m_acData08[0x60];  // src: GUESS (confidence: low)
    int m_i68;  // src: GUESS (confidence: low)
    int m_i6c;  // src: GUESS (confidence: low)
    int m_i70;  // src: GUESS (confidence: low)
    short m_s74;  // src: GUESS (confidence: low)
    short m_s76;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Record_00851fd0
{
    // src: GUESS (confidence: low) [0x00851fd0]
    Record_00851fd0();

    int m_i00;  // src: GUESS (confidence: low)
    Part_00851fd0 m_kPart;  // src: GUESS (confidence: low)
};

Record_00851fd0::Record_00851fd0()
    : m_i00(0)
{
}
