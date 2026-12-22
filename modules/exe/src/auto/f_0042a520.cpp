extern "C" __declspec(dllimport) void __cdecl SteamAPI_RunCallbacks();

// src: GUESS (confidence: low)
class SteamHost_0042a520 {
public:
    // src: GUESS (confidence: low) [0x0042a520]
    void Update();
};
// src: GUESS (confidence: low) [0x0042c600]
void __stdcall AfterCallbacks_0042a520(SteamHost_0042a520* pkHost);

void SteamHost_0042a520::Update()
{
    SteamAPI_RunCallbacks();
    AfterCallbacks_0042a520(this);
}
