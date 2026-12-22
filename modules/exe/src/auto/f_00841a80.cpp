// src: GUESS (confidence: low)
class Engine_00841a80 {
public:
    // src: GUESS (confidence: low) [0x0086e740]
    int Draw(int i1, int i2, int i3, int i4);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00841a80* g_pkEngine_00841a80;

// Without an engine the answer is -1.
// src: GUESS (confidence: low) [0x00841a80]
int __stdcall Draw_00841a80(int i1, int i2, int i3, int i4)
{
    if (!g_pkEngine_00841a80)
        return -1;
    return g_pkEngine_00841a80->Draw(i1, i2, i3, i4);
}
