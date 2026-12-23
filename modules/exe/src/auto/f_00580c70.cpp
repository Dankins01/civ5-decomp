// Clears an owner's render state: resets its handle lists (f_00580bd0.cpp) and hands its part no
// value (as in f_005793b0.cpp).

// src: GUESS (confidence: low)
class HandleLists_00580bd0
{
public:
    // src: GUESS (confidence: low) [0x00580bd0]
    void Reset();

    // src: GUESS (confidence: low)
    int m_ai00[14];
};

// src: GUESS (confidence: low)
class Part_005793b0
{
public:
    // src: GUESS (confidence: low) [0x005940b0]
    void Apply(int* pValue);
};

// src: GUESS (confidence: low)
class Owner_00580c70
{
public:
    // src: GUESS (confidence: low) [0x00580c70]
    void Clear();

    char m_pad0000[0x6c0];
    // src: GUESS (confidence: low)
    Part_005793b0 m_kPart;  // +0x6c0
    char m_pad06c1[0x5f40 - 0x6c1];
    // src: GUESS (confidence: low)
    HandleLists_00580bd0 m_kLists;  // +0x5f40
    // src: GUESS (confidence: low)
    int m_i5f78;  // +0x5f78
};

void Owner_00580c70::Clear()
{
    m_i5f78 = 0;
    m_kLists.Reset();
    m_kPart.Apply(0);
}
