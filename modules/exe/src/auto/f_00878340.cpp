// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
struct Elem_00878340 {
    // src: GUESS (confidence: low) [0x0087e370]
    Elem_00878340();
    // src: GUESS (confidence: low) [0x0085b020]
    ~Elem_00878340();
    int m_ai00[7];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Elems_00878340 {
public:
    void Resize(unsigned int uiCount);
private:
    // src: GUESS (confidence: low) [0x008770b0]
    void Fill(unsigned int uiCount, Elem_00878340 kValue);
};
void Elems_00878340::Resize(unsigned int uiCount)
{
    Fill(uiCount, Elem_00878340());
}
