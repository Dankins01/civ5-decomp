// src: GUESS (confidence: low)
class Inner_0059c8b0 {
public:
    void Method_0059faf0();  // src: GUESS (confidence: low) [0x0059faf0]
};

// src: GUESS (confidence: low)
class Owner_0059c8b0 {
public:
    void Forward_0059c8b0();

    char m_ac000[0xc8];  // src: GUESS (confidence: low)
    Inner_0059c8b0* m_pInner;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0059c8b0]
void Owner_0059c8b0::Forward_0059c8b0() {
    if (m_pInner)
        m_pInner->Method_0059faf0();
}
