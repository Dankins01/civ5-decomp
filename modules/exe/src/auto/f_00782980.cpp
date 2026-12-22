// src: GUESS (confidence: low)
class Part_00782980
{
public:
    // src: GUESS (confidence: low) [0x00481750]
    void Update(int i1, int i2);
};

// src: GUESS (confidence: low)
class Owner_00782980
{
public:
    // src: GUESS (confidence: low) [0x00782980]
    void Update(int i1, int i2);

private:
    unsigned char m_pad[0x4220];
    Part_00782980 m_kPart;  // src: GUESS (confidence: low)
};

// Passes the call on to the member object.
void Owner_00782980::Update(int i1, int i2)
{
    m_kPart.Update(i1, i2);
}
