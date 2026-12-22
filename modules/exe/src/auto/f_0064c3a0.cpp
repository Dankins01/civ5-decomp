// c5d-cflags: -/EHsc
#include <vector>
// src: GUESS (confidence: low)
struct Slot_0064c3a0 {
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02bf5880]
extern Slot_0064c3a0 g_akSlots_0064c3a0[];
// src: GUESS (confidence: low)
class Owner_0064c3a0 {
public:
    // src: GUESS (confidence: low) [0x0064c3a0]
    void Clear();
private:
    // src: GUESS (confidence: low) [0x0064c0f0]
    void Update();
    int m_ai0[34];  // src: GUESS (confidence: low)
    std::vector<char> m_kItems;  // src: GUESS (confidence: low)
};

void Owner_0064c3a0::Clear()
{
    for (unsigned int i = 0; i < 16; ++i)
        g_akSlots_0064c3a0[i].m_i0 = 0;
    m_kItems.clear();
    Update();
}
