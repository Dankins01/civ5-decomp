// src: GUESS (confidence: low)
class Unit_007b91a0 {
public:
    // src: GUESS (confidence: low) [0x007b91a0]
    void Update();
private:
    // src: GUESS (confidence: low) [0x007b90b0]
    void Move();
    // src: GUESS (confidence: low) [0x007b9120]
    void Turn();
    // src: GUESS (confidence: low) [0x007b96a0]
    void Sync();
    unsigned char m_pad[0x428];  // src: GUESS (confidence: low)
    bool m_bMoving;  // src: GUESS (confidence: low)
};

void Unit_007b91a0::Update()
{
    if (m_bMoving)
    {
        Move();
        Turn();
    }
    Sync();
}
