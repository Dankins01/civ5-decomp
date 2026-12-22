// src: GUESS (confidence: low)
struct Item_004de0f0 {
    int m_ai0[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_004de0f0 {
public:
    // src: GUESS (confidence: low) [0x004de0f0]
    void DrawAll(int iPass, int iList, const Item_004de0f0* pkItem, int iCount, int iFlags);
private:
    // src: GUESS (confidence: low) [0x004dd8d0]
    void Draw(int iPass, int iList, const Item_004de0f0* pkItem, int iFlags);
};

void Object_004de0f0::DrawAll(int iPass, int iList, const Item_004de0f0* pkItem, int iCount, int iFlags)
{
    while (iCount != 0)
    {
        --iCount;
        Draw(iPass, iList, pkItem, iFlags);
        ++pkItem;
    }
}
