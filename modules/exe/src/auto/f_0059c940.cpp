// src: GUESS (confidence: low)
class Inner_0059c940 {
public:
    void Method_005a5c70(int a0, int a1, int a2, int a3, int a4);  // src: GUESS (confidence: low) [0x005a5c70]
};

// src: GUESS (confidence: low)
class Owner_0059c940 {
public:
    void Forward_0059c940(int a0, int a1, int a2, int a3, int a4);

    char m_ac000[0xc8];  // src: GUESS (confidence: low)
    Inner_0059c940* m_pInner;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0059c940]
void Owner_0059c940::Forward_0059c940(int a0, int a1, int a2, int a3, int a4) {
    if (m_pInner)
        m_pInner->Method_005a5c70(a0, a1, a2, a3, a4);
}
