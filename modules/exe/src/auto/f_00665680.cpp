class Screen_00665680;
// src: GUESS (confidence: low)
class Manager_00665680 {
public:
    // src: GUESS (confidence: low) [0x0067e150]
    Screen_00665680* Find(const char* szName);
    // src: GUESS (confidence: low) [0x0067e280]
    bool IsModal(Screen_00665680* pkScreen);
    // src: GUESS (confidence: low) [0x00683a30]
    void Push(Screen_00665680* pkScreen, int iFlags);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Manager_00665680* g_pkManager_00665680;

// src: GUESS (confidence: low) [0x00665680]
void __stdcall ShowPlayerChange_00665680(int)
{
    Screen_00665680* pkScreen = g_pkManager_00665680->Find("InGame/PlayerChange");
    if (pkScreen && !g_pkManager_00665680->IsModal(pkScreen))
        g_pkManager_00665680->Push(pkScreen, 0);
}
