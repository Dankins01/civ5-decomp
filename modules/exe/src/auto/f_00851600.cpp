// c5d-cflags: -/EHsc
#include <string.h>
// src: GUESS (confidence: low)
class Table_00851600 {
public:
    // src: GUESS (confidence: low) [0x008515c0]
    Table_00851600();
private:
    int m_ai0[162];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Name_00851600 {
public:
    // src: GUESS (confidence: low) [0x00851fd0]
    Name_00851600();
private:
    int m_ai0[33];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Slot_00851600 {
    int m_i0;  // src: GUESS (confidence: low)
    Name_00851600 m_kName;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_00851600 : public Table_00851600 {
public:
    // src: GUESS (confidence: low) [0x00851600]
    Pool_00851600();
private:
    int m_i288;  // src: GUESS (confidence: low)
    int m_i28C;  // src: GUESS (confidence: low)
    Slot_00851600 m_akSlots[32];  // src: GUESS (confidence: low)
    int m_i1390;  // src: GUESS (confidence: low)
};

Pool_00851600::Pool_00851600() : m_i288(0), m_i28C(0)
{
    m_i1390 = 0;
    memset(m_akSlots, 0, sizeof(m_akSlots));
}
