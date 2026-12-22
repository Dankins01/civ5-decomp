// src: GUESS (confidence: low)
class Part_00859f60
{
public:
    // src: GUESS (confidence: low) [0x00859e00]
    void Update(int i1);
};

// src: GUESS (confidence: low)
class Owner_00859f60
{
public:
    // src: GUESS (confidence: low) [0x00859f60]
    void Update(int i1);

private:
    unsigned char m_pad[0x60];
    Part_00859f60 m_kPart;  // src: GUESS (confidence: low)
};

// Passes the call on to the member object.
void Owner_00859f60::Update(int i1)
{
    m_kPart.Update(i1);
}
