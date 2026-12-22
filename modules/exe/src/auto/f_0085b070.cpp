// src: GUESS (confidence: low)
class Part_0085b070
{
public:
    // src: GUESS (confidence: low) [0x00860110]
    void Update();
};

// src: GUESS (confidence: low)
class Owner_0085b070
{
public:
    // src: GUESS (confidence: low) [0x0085b070]
    void Update();

private:
    unsigned char m_pad[0x34];
    Part_0085b070 m_kPart;  // src: GUESS (confidence: low)
};

// Passes the call on to the member object.
void Owner_0085b070::Update()
{
    m_kPart.Update();
}
