// src: GUESS (confidence: low)
class Item_00621880 {
public:
    // src: GUESS (confidence: low) [0x00621600]
    void Update();
};
// src: GUESS (confidence: low) [0x02bf5134]
extern Item_00621880** g_ppkItems_00621880;
// src: GUESS (confidence: low) [0x02bf5138]
extern unsigned int g_uiCount_00621880;

// src: GUESS (confidence: low) [0x00621880]
void UpdateAll_00621880()
{
    for (Item_00621880** ppkItem = g_ppkItems_00621880; ppkItem != g_ppkItems_00621880 + g_uiCount_00621880; ++ppkItem)
        (*ppkItem)->Update();
}
