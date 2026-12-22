// src: GUESS (confidence: low)
struct Item_005c9090 {
    int m_ai0[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_005c9090 {
public:
    // src: GUESS (confidence: low) [0x005c9090]
    void DrawAll(int iPass, int iList, const Item_005c9090* pkItem, int iCount, int iFlags);
private:
    // src: GUESS (confidence: low) [0x005c8e00]
    void Draw(int iPass, int iList, const Item_005c9090* pkItem, int iFlags);
};

void Object_005c9090::DrawAll(int iPass, int iList, const Item_005c9090* pkItem, int iCount, int iFlags)
{
    while (iCount != 0)
    {
        --iCount;
        Draw(iPass, iList, pkItem, iFlags);
        ++pkItem;
    }
}
