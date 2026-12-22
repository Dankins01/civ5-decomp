// src: GUESS (confidence: low)
class Layout_00599ee0 {
public:
    // src: GUESS (confidence: low) [0x00599ee0]
    void Update();
private:
    // src: GUESS (confidence: low) [0x005997e0]
    void Prepare();
    // src: GUESS (confidence: low) [0x00599910]
    void Finish();
    unsigned char m_pad[0x13c];  // src: GUESS (confidence: low)
    bool m_bDirty;  // src: GUESS (confidence: low)
};

void Layout_00599ee0::Update()
{
    Prepare();
    Finish();
    m_bDirty = false;
}
