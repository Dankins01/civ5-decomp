// Updates every object of the two global lists.
// src: GUESS (confidence: low)
class Object_00823a50
{
public:
    // src: GUESS (confidence: low) [0x00833e00]
    void UpdateA();
    // src: GUESS (confidence: low) [0x00833f30]
    void UpdateB();
};

// src: GUESS (confidence: low) [0x02ea20d0]
extern unsigned int g_uiNumA_00823a50;
// src: GUESS (confidence: low) [0x02ea20d4]
extern unsigned int g_uiNumB_00823a50;
// src: GUESS (confidence: low) [0x02e86d00]
extern Object_00823a50* g_apA_00823a50[];
// src: GUESS (confidence: low) [0x02e76d00]
extern Object_00823a50* g_apB_00823a50[];

// src: GUESS (confidence: low) [0x00823a50]
void UpdateAll_00823a50()
{
    for (unsigned int i = 0; i < g_uiNumA_00823a50; ++i)
        g_apA_00823a50[i]->UpdateA();
    for (unsigned int i = 0; i < g_uiNumB_00823a50; ++i)
        g_apB_00823a50[i]->UpdateB();
}
