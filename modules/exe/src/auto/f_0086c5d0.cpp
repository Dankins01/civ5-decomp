// src: GUESS (confidence: low)
class Part_0086c5d0
{
public:
    // src: GUESS (confidence: low) [0x00884100]
    void Update(int i1);
};

// src: GUESS (confidence: low)
class Owner_0086c5d0
{
public:
    // src: GUESS (confidence: low) [0x0086c5d0]
    void Update(int i1);

private:
    unsigned char m_pad[0x180];
    Part_0086c5d0 m_kPart;  // src: GUESS (confidence: low)
};

// Passes the call on to the member object.
void Owner_0086c5d0::Update(int i1)
{
    m_kPart.Update(i1);
}
