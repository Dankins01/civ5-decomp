// src: GUESS (confidence: low)
class Part_0064aa90
{
public:
    // src: GUESS (confidence: low) [0x004817f0]
    void Update(int i1);
};

// src: GUESS (confidence: low)
class Owner_0064aa90
{
public:
    // src: GUESS (confidence: low) [0x0064aa90]
    void Update(int i1);

private:
    unsigned char m_pad[0xd0];
    Part_0064aa90 m_kPart;  // src: GUESS (confidence: low)
};

// Passes the call on to the member object.
void Owner_0064aa90::Update(int i1)
{
    m_kPart.Update(i1);
}
