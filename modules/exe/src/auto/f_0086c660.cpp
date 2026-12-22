// src: GUESS (confidence: low)
class Part_0086c660
{
public:
    // src: GUESS (confidence: low) [0x00882570]
    void Update(int i1);
};

// src: GUESS (confidence: low)
class Owner_0086c660
{
public:
    // src: GUESS (confidence: low) [0x0086c660]
    void Update(int i1);

private:
    unsigned char m_pad[0xa5c];
    Part_0086c660 m_kPart;  // src: GUESS (confidence: low)
};

// Passes the call on to the member object.
void Owner_0086c660::Update(int i1)
{
    m_kPart.Update(i1);
}
