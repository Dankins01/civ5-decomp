// src: GUESS (confidence: low)
struct Item_00505d60 {
    int m_ai0[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00505d60 {
public:
    // src: GUESS (confidence: low) [0x00505d60]
    void DrawAll(int iPass, int iList, const Item_00505d60* pkItem, int iCount, int iFlags);
private:
    // src: GUESS (confidence: low) [0x00505600]
    void Draw(int iPass, int iList, const Item_00505d60* pkItem, int iFlags);
};

void Object_00505d60::DrawAll(int iPass, int iList, const Item_00505d60* pkItem, int iCount, int iFlags)
{
    while (iCount != 0)
    {
        --iCount;
        Draw(iPass, iList, pkItem, iFlags);
        ++pkItem;
    }
}
