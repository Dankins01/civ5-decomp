// c5d-cflags: -/GL
// src: GUESS (confidence: low)
class Item_005857e0 {
public:
    // src: GUESS (confidence: low) [0x00579050]
    void Reset();
};
// src: GUESS (confidence: low)
class LevelA_005857e0 {
public:
    // src: GUESS (confidence: low) [0x00567920]
    void Reset();
private:
    int m_ai0[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LevelB_005857e0 {
public:
    // src: GUESS (confidence: low) [0x0056dd20]
    void Reset();
private:
    int m_ai0[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Items_005857e0 {
    typedef Item_005857e0** Iterator_005857e0;
    Iterator_005857e0 begin() { return m_ppkItems; }
    Iterator_005857e0 end() { return m_ppkItems + m_iItems; }
    Item_005857e0** m_ppkItems;  // src: GUESS (confidence: low)
    int m_iItems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_005857e0 {
public:
    // src: GUESS (confidence: low) [0x005857e0]
    void Reset();
private:
    int m_ai0[3];  // src: GUESS (confidence: low)
    Items_005857e0 m_kItems;  // src: GUESS (confidence: low)
    int m_ai14[3];  // src: GUESS (confidence: low)
    LevelB_005857e0 m_kLevelB;  // src: GUESS (confidence: low)
    int m_ai24[323];  // src: GUESS (confidence: low)
    LevelA_005857e0 m_kLevelA;  // src: GUESS (confidence: low)
    int m_ai534[222];  // src: GUESS (confidence: low)
    float m_f8AC;  // src: GUESS (confidence: low)
};

void Object_005857e0::Reset()
{
    for (Items_005857e0::Iterator_005857e0 it = m_kItems.begin(); it != m_kItems.end(); ++it)
        (*it)->Reset();
    m_kLevelA.Reset();
    m_kLevelB.Reset();
    m_f8AC = 0.0f;
}
