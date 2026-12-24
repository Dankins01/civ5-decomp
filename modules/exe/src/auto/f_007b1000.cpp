// c5d-cflags: -/EHsc -/GL
// Constructor of what is known about a mod: all the texts empty, no numbers and no parts.

#include <string>
#include <list>

// src: GUESS (confidence: low) [0x0047dc50]
void Zero16_008304b0(void* pTarget);

// src: GUESS (confidence: low)
struct Part_007b1000
{
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Hash_007b1000
{
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ModInfo_007b1000
{
public:
    // src: GUESS (confidence: low) [0x007b1000]
    ModInfo_007b1000();
private:
    std::string m_str000;  // src: GUESS (confidence: low)
    std::string m_str01c;  // src: GUESS (confidence: low)
    std::string m_str038;  // src: GUESS (confidence: low)
    std::string m_str054;  // src: GUESS (confidence: low)
    std::string m_str070;  // src: GUESS (confidence: low)
    std::string m_str08c;  // src: GUESS (confidence: low)
    std::string m_str0a8;  // src: GUESS (confidence: low)
    int m_i0c4;  // src: GUESS (confidence: low)
    int m_i0c8;  // src: GUESS (confidence: low)
    int m_i0cc;  // src: GUESS (confidence: low)
    int m_i0d0;  // src: GUESS (confidence: low)
    int m_i0d4;  // src: GUESS (confidence: low)
    int m_i0d8;  // src: GUESS (confidence: low)
    int m_i0dc;  // src: GUESS (confidence: low)
    int m_i0e0;  // src: GUESS (confidence: low)
    bool m_b0e4;  // src: GUESS (confidence: low)
    bool m_b0e5;  // src: GUESS (confidence: low)
    bool m_b0e6;  // src: GUESS (confidence: low)
    bool m_b0e7;  // src: GUESS (confidence: low)
    std::string m_str0e8;     // src: GUESS (confidence: low)
    Hash_007b1000 m_k104;        // src: GUESS (confidence: low)
    std::string m_str114;     // src: GUESS (confidence: low)
    Hash_007b1000 m_k130;        // src: GUESS (confidence: low)
    int m_i140;               // src: GUESS (confidence: low)
    std::list<Part_007b1000> m_k144;  // src: GUESS (confidence: low)
};
ModInfo_007b1000::ModInfo_007b1000()
    : m_i0c4(0), m_i0c8(0), m_i0cc(0), m_i0d0(0), m_i0d4(0), m_i0d8(0), m_i0dc(0), m_i0e0(0), m_b0e4(false),
        m_b0e5(false), m_b0e6(false), m_b0e7(false)
{
    Zero16_008304b0(&m_k104);
    Zero16_008304b0(&m_k130);
}
