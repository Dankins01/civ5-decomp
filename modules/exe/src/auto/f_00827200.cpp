// src: GUESS (confidence: low)
class List_00827200 {
public:
    // src: GUESS (confidence: low) [0x00468f20]
    void Add(int* piItem);
};
// src: GUESS (confidence: low)
class Queue_00827200 {
public:
    // src: GUESS (confidence: low) [0x008255d0]
    void Update();
};
// src: GUESS (confidence: low) [0x02ea2104]
extern int g_iItem_00827200;
// src: GUESS (confidence: low) [0x02ea5110]
extern List_00827200 g_kList_00827200;
// src: GUESS (confidence: low) [0x02ea1430]
extern Queue_00827200* g_pkQueue_00827200;

// src: GUESS (confidence: low) [0x00827200]
void AddAndUpdate_00827200()
{
    g_kList_00827200.Add(&g_iItem_00827200);
    g_pkQueue_00827200->Update();
}
