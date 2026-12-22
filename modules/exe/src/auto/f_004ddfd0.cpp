// src: GUESS (confidence: low)
class Part_004ddfd0
{
public:
    // src: GUESS (confidence: low) [0x004dd860]
    void Reset(int iMode);
};

// src: GUESS (confidence: low)
class Owner_004ddfd0
{
public:
    // src: GUESS (confidence: low) [0x004ddfd0]
    void ResetPart();

private:
    unsigned char m_pad[0x10e4];
    Part_004ddfd0 m_kPart;  // src: GUESS (confidence: low)
};

void Owner_004ddfd0::ResetPart()
{
    m_kPart.Reset(0);
}
