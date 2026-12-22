// src: GUESS (confidence: low)
class Engine_00841aa0 {
public:
    // src: GUESS (confidence: low) [0x0086e900]
    int Draw(int i1, int i2, int i3);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00841aa0* g_pkEngine_00841aa0;

// Without an engine the answer is -1.
// src: GUESS (confidence: low) [0x00841aa0]
int __stdcall Draw_00841aa0(int i1, int i2, int i3)
{
    if (!g_pkEngine_00841aa0)
        return -1;
    return g_pkEngine_00841aa0->Draw(i1, i2, i3);
}
