// src: GUESS (confidence: low)
class Core_0059f600 {
public:
    void Method_0085b130();  // src: GUESS (confidence: low) [0x0085b130]
};

// src: GUESS (confidence: low)
class Inner_0059f600 {
public:
    void Forward_0059f600();

    char m_ac000[0x8];  // src: GUESS (confidence: low)
    Core_0059f600* m_pInner;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0059f600]
void Inner_0059f600::Forward_0059f600() {
    if (m_pInner)
        m_pInner->Method_0085b130();
}
