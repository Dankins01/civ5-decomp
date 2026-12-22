// src: GUESS (confidence: low) [0x060274c8]
extern double g_kEmpty_0048fcd0;

// A string that points at one shared empty block until it is set.
// src: GUESS (confidence: low)
struct Text_0048fcd0 {
    Text_0048fcd0() : m_pData(&g_kEmpty_0048fcd0) {}
    Text_0048fcd0(const Text_0048fcd0& kOther);
    void* m_pData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class TextVector_0048fcd0 {
public:
    // src: GUESS (confidence: low) [0x0048fcd0]
    void Resize(unsigned int uiSize);
private:
    // src: GUESS (confidence: low) [0x0048fcf0]
    void ResizeWith(unsigned int uiSize, Text_0048fcd0 kFill);
};

void TextVector_0048fcd0::Resize(unsigned int uiSize)
{
    ResizeWith(uiSize, Text_0048fcd0());
}
