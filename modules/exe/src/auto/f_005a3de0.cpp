// src: GUESS (confidence: low)
struct Item_005a3de0 {
    int m_ai0[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_005a3de0 {
public:
    // src: GUESS (confidence: low) [0x005a3de0]
    void DrawAll(int iPass, int iList, const Item_005a3de0* pkItem, int iCount, int iFlags);
private:
    // src: GUESS (confidence: low) [0x005a3400]
    void Draw(int iPass, int iList, const Item_005a3de0* pkItem, int iFlags);
};

void Object_005a3de0::DrawAll(int iPass, int iList, const Item_005a3de0* pkItem, int iCount, int iFlags)
{
    while (iCount != 0)
    {
        --iCount;
        Draw(iPass, iList, pkItem, iFlags);
        ++pkItem;
    }
}
