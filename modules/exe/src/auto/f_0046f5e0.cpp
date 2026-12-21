// A string whose length is kept in front of its text.
// src: GUESS (confidence: low)
class CountedString_0046f5e0 {
public:
    void Assign(const char* text);  // src: GUESS (confidence: low) [0x00422de0]
    int Length() const { return ((const int*)m_pText)[-2]; }
    void Clear() {
        if (Length()) {
            m_pText[0] = 0;
            ((int*)m_pText)[-2] = 0;
        }
    }

    char* m_pText;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Named_0046f5e0 {
public:
    void SetName(const char* name);

    char m_ac00[0x84];  // src: GUESS (confidence: low)
    CountedString_0046f5e0 m_kName;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0046f5e0]
void Named_0046f5e0::SetName(const char* name) {
    if (name)
        m_kName.Assign(name);
    else
        m_kName.Clear();
}
