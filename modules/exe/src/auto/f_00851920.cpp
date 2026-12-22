// c5d-cflags: -/EHsc
inline void* operator new(unsigned int, void* pPlace) { return pPlace; }
// src: GUESS (confidence: low)
class Sprite_00851920 {
public:
    Sprite_00851920() : m_i4(0), m_i8(0) {}
    Sprite_00851920(const Sprite_00851920& kOther) : m_i4(0), m_i8(0) { *this = kOther; }
    Sprite_00851920& operator=(const Sprite_00851920& kOther);
private:
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
    int m_aiC[9];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Array_00851920 {
    // src: GUESS (confidence: low) [0x004e4a70]
    void Grow(int iCapacity);
    void Add(const Sprite_00851920& kSprite)
    {
        if (m_iItems == m_iCapacity)
            Grow(m_iCapacity);
        new (&m_pkItems[m_iItems]) Sprite_00851920(kSprite);
        ++m_iItems;
    }
    Sprite_00851920* m_pkItems;  // src: GUESS (confidence: low)
    int m_iItems;  // src: GUESS (confidence: low)
    int m_iCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Batch_00851920 {
public:
    // src: GUESS (confidence: low) [0x00851920]
    Sprite_00851920* Add(const Sprite_00851920& kSprite);
private:
    int m_i0;  // src: GUESS (confidence: low)
    Array_00851920* m_pkArray;  // src: GUESS (confidence: low)
};

Sprite_00851920* Batch_00851920::Add(const Sprite_00851920& kSprite)
{
    m_pkArray->Add(kSprite);
    return &m_pkArray->m_pkItems[m_pkArray->m_iItems - 1];
}
