// c5d-cflags: -/EHsc
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_006cc420(void* pBlock);

// src: GUESS (confidence: low)
class Data_006cc420 {
public:
    // src: GUESS (confidence: low) [0x0047e450]
    ~Data_006cc420();
    int m_ai00[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part_006cc420 {
public:
    // src: GUESS (confidence: low) [0x00496290]
    ~Part_006cc420();
    int m_ai00[135];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ItemBase_006cc420 {
public:
    virtual ~ItemBase_006cc420() {}
};
class __declspec(novtable) Item_006cc420 : public ItemBase_006cc420 {
public:
    virtual ~Item_006cc420() {}
    int m_ai04[12];
    Data_006cc420 m_kData;
};
// src: GUESS (confidence: low)
class Holder_006cc420 {
public:
    ~Holder_006cc420()
    {
        FStringFree_006cc420(m_pBlock);
        m_pBlock = 0;
    }
    void* m_pBlock;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Screen_006cc420 {
public:
    virtual ~Screen_006cc420();
private:
    // src: GUESS (confidence: low) [0x006c9430]
    void Close();
    int m_i04;  // src: GUESS (confidence: low)
    Holder_006cc420 m_kHolder;  // src: GUESS (confidence: low)
    int m_ai0C[93];  // src: GUESS (confidence: low)
    Part_006cc420 m_kPart;  // src: GUESS (confidence: low)
    Item_006cc420 m_akItems[2];  // src: GUESS (confidence: low)
};
Screen_006cc420::~Screen_006cc420()
{
    Close();
}
