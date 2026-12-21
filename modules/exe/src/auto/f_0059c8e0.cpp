// src: GUESS (confidence: low)
class Inner_0059c8e0 {
public:
    void Method_0059f610();  // src: GUESS (confidence: low) [0x0059f610]
};

// src: GUESS (confidence: low)
class Owner_0059c8e0 {
public:
    void Forward_0059c8e0();

    char m_ac000[0xc8];  // src: GUESS (confidence: low)
    Inner_0059c8e0* m_pInner;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0059c8e0]
void Owner_0059c8e0::Forward_0059c8e0() {
    if (m_pInner)
        m_pInner->Method_0059f610();
}
