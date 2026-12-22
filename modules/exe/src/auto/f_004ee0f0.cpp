// src: GUESS (confidence: low)
class Flag_004ee0f0 {
public:
    // src: GUESS (confidence: low) [0x00795000]
    bool IsSet() const;
    // src: GUESS (confidence: low) [0x00795040]
    void Reset();
};
// src: GUESS (confidence: low)
class Layer_004ee0f0 {
public:
    void Update(float fTime);
private:
    // src: GUESS (confidence: low) [0x004eaa80]
    void Prepare();
    // src: GUESS (confidence: low) [0x004ec370]
    void Build();
    // src: GUESS (confidence: low) [0x004eb3c0]
    void BuildEdges();
    // src: GUESS (confidence: low) [0x004eb8c0]
    void BuildCorners();
    // src: GUESS (confidence: low) [0x004ebc70]
    void BuildColors();
    // src: GUESS (confidence: low) [0x004edd70]
    void Upload();
    int m_ai00[0x435c];  // src: GUESS (confidence: low)
    int m_iDirty;  // src: GUESS (confidence: low)
    int m_ai10D74[16];  // src: GUESS (confidence: low)
    Flag_004ee0f0 m_kFlag;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004ee0f0]
void Layer_004ee0f0::Update(float fTime)
{
    if (m_kFlag.IsSet())
    {
        Prepare();
        m_iDirty = 1;
        m_kFlag.Reset();
    }
    if (m_iDirty)
    {
        Build();
        BuildEdges();
        BuildCorners();
        BuildColors();
        Upload();
        m_iDirty = 0;
    }
}
