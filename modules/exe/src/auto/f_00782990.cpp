// src: GUESS (confidence: low)
class Part_00782990
{
public:
    // src: GUESS (confidence: low) [0x004817f0]
    void Update(int i1);
};

// src: GUESS (confidence: low)
class Owner_00782990
{
public:
    // src: GUESS (confidence: low) [0x00782990]
    void Update(int i1);

private:
    unsigned char m_pad[0x4220];
    Part_00782990 m_kPart;  // src: GUESS (confidence: low)
};

// Passes the call on to the member object.
void Owner_00782990::Update(int i1)
{
    m_kPart.Update(i1);
}
