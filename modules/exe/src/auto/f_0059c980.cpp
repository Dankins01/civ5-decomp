// src: GUESS (confidence: low)
class Inner_0059c980 {
public:
    void Method_005a3a30();  // src: GUESS (confidence: low) [0x005a3a30]
};

// src: GUESS (confidence: low)
class Owner_0059c980 {
public:
    void Forward_0059c980();

    char m_ac000[0xc8];  // src: GUESS (confidence: low)
    Inner_0059c980* m_pInner;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0059c980]
void Owner_0059c980::Forward_0059c980() {
    if (m_pInner)
        m_pInner->Method_005a3a30();
}
