// src: GUESS (confidence: low)
class Screen_006654e0 {
public:
    // src: GUESS (confidence: low) [0x004cc810]
    void Show(int iFirst, int iSecond, int iThird);
};
// src: GUESS (confidence: low)
class Registry_006654e0 {
public:
    // src: GUESS (confidence: low) [0x00492c90]
    Screen_006654e0* Find(int iKind);
};
// src: GUESS (confidence: low) [0x00b49338]
extern Registry_006654e0* g_pkRegistry_006654e0;

// src: GUESS (confidence: low) [0x006654e0]
void __stdcall ShowScreen_006654e0(int iFirst, int iSecond, int iThird)
{
    Screen_006654e0* pkScreen = g_pkRegistry_006654e0->Find(1);
    if (pkScreen)
        pkScreen->Show(iFirst, iSecond, iThird);
}
