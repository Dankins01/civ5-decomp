// src: GUESS (confidence: low)
class Part_00589360
{
public:
    // src: GUESS (confidence: low) [0x0058e430]
    void Update(int i1);
};

// src: GUESS (confidence: low)
class Owner_00589360
{
public:
    // src: GUESS (confidence: low) [0x00589360]
    void Update(int i1);

private:
    unsigned char m_pad[0x6440];
    Part_00589360 m_kPart;  // src: GUESS (confidence: low)
};

// Passes the call on to the member object.
void Owner_00589360::Update(int i1)
{
    m_kPart.Update(i1);
}
