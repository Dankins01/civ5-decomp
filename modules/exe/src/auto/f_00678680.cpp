// src: GUESS (confidence: low)
class Field_00678680 {
public:
    // src: GUESS (confidence: low) [0x00795000]
    bool IsChanged() const;
    // src: GUESS (confidence: low) [0x00795040]
    void Reset();
private:
    int m_ai0[139];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Context_00678680 {
public:
    // src: GUESS (confidence: low) [0x00678680]
    void Update();
private:
    // src: GUESS (confidence: low) [0x006774f0]
    void Reload();
    int m_ai0[46];  // src: GUESS (confidence: low)
    Field_00678680 m_kFirst;  // src: GUESS (confidence: low)
    Field_00678680 m_kSecond;  // src: GUESS (confidence: low)
};

void Context_00678680::Update()
{
    bool bChanged = false;
    if (m_kFirst.IsChanged())
    {
        bChanged = true;
        m_kFirst.Reset();
    }
    if (m_kSecond.IsChanged())
    {
        bChanged = true;
        m_kSecond.Reset();
    }
    if (bChanged)
        Reload();
}
