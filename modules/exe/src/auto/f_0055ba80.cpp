// src: GUESS (confidence: low)
class Part_0055ba80
{
public:
    // src: GUESS (confidence: low) [0x0084afe0]
    void Update(int i1);
};

// src: GUESS (confidence: low)
class Owner_0055ba80
{
public:
    // src: GUESS (confidence: low) [0x0055ba80]
    void Update(int i1);

private:
    unsigned char m_pad[0x4];
    Part_0055ba80 m_kPart;  // src: GUESS (confidence: low)
};

// Passes the call on to the member object.
void Owner_0055ba80::Update(int i1)
{
    m_kPart.Update(i1);
}
