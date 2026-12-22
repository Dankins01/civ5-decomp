// src: GUESS (confidence: low)
class Part_0078fab0
{
public:
    // src: GUESS (confidence: low) [0x004817f0]
    void Update(int i1);
};

// src: GUESS (confidence: low)
class Owner_0078fab0
{
public:
    // src: GUESS (confidence: low) [0x0078fab0]
    void Update(int i1);

private:
    unsigned char m_pad[0xaf0];
    Part_0078fab0 m_kPart;  // src: GUESS (confidence: low)
};

// Passes the call on to the member object.
void Owner_0078fab0::Update(int i1)
{
    m_kPart.Update(i1);
}
