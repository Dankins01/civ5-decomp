// src: GUESS (confidence: low)
class Child_0059c8c0 {
public:
    // src: GUESS (confidence: low) [0x005a4190]
    void Update(float fTime);
};
// src: GUESS (confidence: low)
class Panel_0059c8c0 {
public:
    // src: GUESS (confidence: low) [0x0059c8c0]
    void Update(float fTime);
private:
    int m_ai0[50];  // src: GUESS (confidence: low)
    Child_0059c8c0* m_pkChild;  // src: GUESS (confidence: low)
};

void Panel_0059c8c0::Update(float fTime)
{
    if (m_pkChild)
        m_pkChild->Update(fTime);
}
