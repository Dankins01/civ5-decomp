// src: GUESS (confidence: low)
class Inner_0059c920 {
public:
    void Method_005a2d20(int a0);  // src: GUESS (confidence: low) [0x005a2d20]
};

// src: GUESS (confidence: low)
class Owner_0059c920 {
public:
    void Forward_0059c920(int a0);

    char m_ac000[0xc8];  // src: GUESS (confidence: low)
    Inner_0059c920* m_pInner;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0059c920]
void Owner_0059c920::Forward_0059c920(int a0) {
    if (m_pInner)
        m_pInner->Method_005a2d20(a0);
}
