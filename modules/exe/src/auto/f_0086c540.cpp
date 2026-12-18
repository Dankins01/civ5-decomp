// When active, updates the two parts at +0xa5c and +0xa6c and clears the flag at +0xe0; true
// then, false when inactive.

// src: GUESS (confidence: low) [0x00881e30]
struct Unk_00881e30
{
    // src: GUESS (confidence: low) [0x00881e30]
    void Update_00881e30();

    // src: GUESS (confidence: low)
    char m_data[0x10];
};

// src: GUESS (confidence: low) [0x009067b0]
class Fielde0Holder_009067b0
{
public:
    // src: GUESS (confidence: low) [0x0086c540]
    bool UpdateParts_0086c540();

    // src: GUESS (confidence: low)
    char m_pad000[0xc0];
    // src: GUESS (confidence: low)
    bool m_bActive;
    // src: GUESS (confidence: low)
    char m_pad0c1[0x1f];
    // src: GUESS (confidence: low)
    bool m_bFielde0;
    // src: GUESS (confidence: low)
    char m_pad0e1[0x97b];
    // src: GUESS (confidence: low)
    Unk_00881e30 m_kPartA;
    // src: GUESS (confidence: low)
    Unk_00881e30 m_kPartB;
};

bool Fielde0Holder_009067b0::UpdateParts_0086c540()
{
    if (!m_bActive)
        return false;
    m_kPartA.Update_00881e30();
    m_kPartB.Update_00881e30();
    m_bFielde0 = false;
    return true;
}
