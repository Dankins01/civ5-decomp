// Calls both passes on every item of the global list.

// src: GUESS (confidence: low)
class Item_006252c0
{
public:
    // src: GUESS (confidence: low) [0x00624b60]
    void Run(int iPass);
};

// src: GUESS (confidence: low) [0x02bf5134]
extern void** g_arr_02d6fbb4;
// src: GUESS (confidence: low) [0x02bf5138]
extern unsigned int g_count_02d6fbb8;

// src: GUESS (confidence: low)
static __forceinline Item_006252c0* GetItem_006252c0(unsigned int i)
{
    if (i < g_count_02d6fbb8)
        return (Item_006252c0*)g_arr_02d6fbb4[i];
    return 0;
}

// src: GUESS (confidence: low) [0x006252c0]
void RunItems_006252c0()
{
    unsigned int uiItems = g_count_02d6fbb8;
    for (unsigned int i = 0; i < uiItems; i++)
    {
        Item_006252c0* pItem = GetItem_006252c0(i);
        pItem->Run(0);
        pItem->Run(1);
    }
}
