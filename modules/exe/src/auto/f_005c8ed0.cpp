// src: GUESS (confidence: low)
class Part_005c8ed0 {
public:
    // src: GUESS (confidence: low) [0x005c8d10]
    void Reset(int iMode);
};
// src: GUESS (confidence: low)
class Owner_005c8ed0 {
public:
    // src: GUESS (confidence: low) [0x005c8ed0]
    void ResetPart();
private:
    unsigned char m_pad[0xc2c];  // src: GUESS (confidence: low)
    Part_005c8ed0 m_kPart;  // src: GUESS (confidence: low)
};

void Owner_005c8ed0::ResetPart()
{
    m_kPart.Reset(0);
}
