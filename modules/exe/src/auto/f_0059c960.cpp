// src: GUESS (confidence: low)
class Inner_0059c960 {
public:
    void Method_005a0b70(int a0);  // src: GUESS (confidence: low) [0x005a0b70]
};

// src: GUESS (confidence: low)
class Owner_0059c960 {
public:
    void Forward_0059c960(int a0);

    char m_ac000[0xc8];  // src: GUESS (confidence: low)
    Inner_0059c960* m_pInner;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0059c960]
void Owner_0059c960::Forward_0059c960(int a0) {
    if (m_pInner)
        m_pInner->Method_005a0b70(a0);
}
