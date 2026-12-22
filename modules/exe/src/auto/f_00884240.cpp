// src: GUESS (confidence: low)
class Part_00884240
{
public:
    // src: GUESS (confidence: low) [0x00884110]
    void Update(int i1);
};

// src: GUESS (confidence: low)
class Owner_00884240
{
public:
    // src: GUESS (confidence: low) [0x00884240]
    void Update(int i1);

private:
    unsigned char m_pad[0x80];
    Part_00884240 m_kPart;  // src: GUESS (confidence: low)
};

// Passes the call on to the member object.
void Owner_00884240::Update(int i1)
{
    m_kPart.Update(i1);
}
