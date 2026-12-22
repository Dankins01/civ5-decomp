// src: GUESS (confidence: low)
class Item_00625b60 {
public:
    // src: GUESS (confidence: low) [0x00625ab0]
    void Update();
};
// src: GUESS (confidence: low) [0x02bf5134]
extern Item_00625b60** g_ppkItems_00625b60;
// src: GUESS (confidence: low) [0x02bf5138]
extern unsigned int g_uiCount_00625b60;

// src: GUESS (confidence: low) [0x00625b60]
void UpdateAll_00625b60()
{
    for (Item_00625b60** ppkItem = g_ppkItems_00625b60; ppkItem != g_ppkItems_00625b60 + g_uiCount_00625b60; ++ppkItem)
        (*ppkItem)->Update();
}
