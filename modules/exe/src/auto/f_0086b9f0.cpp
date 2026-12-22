// src: GUESS (confidence: low)
class Text_0086b9f0 {
public:
    // src: GUESS (confidence: low) [0x0086b7c0]
    void Build(const class Item_0086b9f0* pkSource);
};
// src: GUESS (confidence: low)
class Item_0086b9f0 {
public:
    // src: GUESS (confidence: low) [0x0086b9f0]
    Text_0086b9f0* Fill(Text_0086b9f0* pkOut);
};

Text_0086b9f0* Item_0086b9f0::Fill(Text_0086b9f0* pkOut)
{
    pkOut->Build(this);
    return pkOut;
}
