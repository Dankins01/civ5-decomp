// src: GUESS (confidence: low)
class Layout_0059a880 {
public:
    // src: GUESS (confidence: low) [0x0059a880]
    void Update();
private:
    // src: GUESS (confidence: low) [0x0059a670]
    void Rebuild();
    unsigned char m_pad[0x13c];  // src: GUESS (confidence: low)
    bool m_bBuilt;  // src: GUESS (confidence: low)
};

void Layout_0059a880::Update()
{
    Rebuild();
    m_bBuilt = true;
}
