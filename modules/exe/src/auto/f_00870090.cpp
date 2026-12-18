// c5d-cflags: -/EHsc -/GL
#include <list>
#include <vector>
#include "FCriticalSection.h"
// Destructor of an unknown class (nothing in the body): the members are destroyed last
// first: a std::vector (+0x68), a critical section (+0x50), three more vectors (+0x40, +0x30,
// +0x14), then a std::list of plain values (+0x08), whose _Tidy (f_005a7b20.cpp, merged) it
// jumps to. The critical section's destructor call goes to 0x0045e100, FCriticalSection::Delete;
// the SDK's FCriticalSection has a destructor (likely folded there, same body), but
// FCriticalSection.h here doesn't declare one, so a small holder calls Delete() instead.

// src: GUESS (confidence: low)
struct CritSecHolder_00870090
{
    ~CritSecHolder_00870090() { m_kLock.Delete(); }

    // src: GUESS (confidence: low)
    FCriticalSection m_kLock;
};

// src: GUESS (confidence: low)
class Owner_00870090
{
public:
    ~Owner_00870090();

private:
    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    std::list<unsigned int> m_kList;            // +0x08
    // src: GUESS (confidence: low)
    std::vector<int> m_kValues14;               // +0x14
    unsigned char m_pad24[0x30 - 0x24];
    // src: GUESS (confidence: low)
    std::vector<int> m_kValues30;               // +0x30
    // src: GUESS (confidence: low)
    std::vector<int> m_kValues40;               // +0x40
    // src: GUESS (confidence: low)
    CritSecHolder_00870090 m_kLock;             // +0x50
    // src: GUESS (confidence: low)
    std::vector<int> m_kValues68;               // +0x68
};

// src: GUESS (confidence: low) [0x00870090]
Owner_00870090::~Owner_00870090()
{
}
