// src: GUESS (confidence: low)
class Core_0059f610 {
public:
    void Method_0085b070();  // src: GUESS (confidence: low) [0x0085b070]
};

// src: GUESS (confidence: low)
class Inner_0059f610 {
public:
    void Forward_0059f610();

    char m_ac000[0x8];  // src: GUESS (confidence: low)
    Core_0059f610* m_pInner;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0059f610]
void Inner_0059f610::Forward_0059f610() {
    if (m_pInner)
        m_pInner->Method_0085b070();
}
