// src: GUESS (confidence: low)
class Part_00505310 {
public:
    // src: GUESS (confidence: low) [0x00504ac0]
    void Reset(int iMode);
};
// src: GUESS (confidence: low)
class Owner_00505310 {
public:
    // src: GUESS (confidence: low) [0x00505310]
    void ResetPart();
private:
    unsigned char m_pad[0xca0];  // src: GUESS (confidence: low)
    Part_00505310 m_kPart;  // src: GUESS (confidence: low)
};

void Owner_00505310::ResetPart()
{
    m_kPart.Reset(0);
}
