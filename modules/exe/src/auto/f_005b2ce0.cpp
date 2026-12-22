// src: GUESS (confidence: low)
class Part_005b2ce0 {
public:
    // src: GUESS (confidence: low) [0x00468f80]
    void Destroy();
};
// src: GUESS (confidence: low)
class Owner_005b2ce0 {
public:
    // src: GUESS (confidence: low) [0x005b2ce0]
    void Destroy();
private:
    // src: GUESS (confidence: low) [0x005b21f0]
    void Close();
    unsigned char m_pad[0x918];  // src: GUESS (confidence: low)
    Part_005b2ce0 m_kPart;  // src: GUESS (confidence: low)
};

void Owner_005b2ce0::Destroy()
{
    Close();
    m_kPart.Destroy();
}
