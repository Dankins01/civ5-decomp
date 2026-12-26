// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in its own file.
// Notes that a player has asked for something, once each, and marks the player.
#include <vector>
#include <algorithm>
// src: GUESS (confidence: low) [0x0040e0f0]
template <> __declspec(noalias) void std::vector<int>::_Insert_n(const_iterator, size_type, const int&);
// src: GUESS (confidence: low)
class Player_007d8cf0
{
public:
    // src: GUESS (confidence: low) [0x004295f0]
    void SetMarked(bool bMarked);
};
// src: GUESS (confidence: low)
class Session_007d8cf0
{
public:
    // src: GUESS (confidence: low)
    virtual void Func00();
    // src: GUESS (confidence: low)
    virtual void Func04();
    // src: GUESS (confidence: low)
    virtual void Func08();
    // src: GUESS (confidence: low)
    virtual void Func0c();
    // src: GUESS (confidence: low)
    virtual void Func10();
    // src: GUESS (confidence: low)
    virtual void Func14();
    // src: GUESS (confidence: low)
    virtual void Func18();
    // src: GUESS (confidence: low)
    virtual void Func1c();
    // src: GUESS (confidence: low)
    virtual void Func20();
    // src: GUESS (confidence: low)
    virtual void Func24();
    // src: GUESS (confidence: low)
    virtual void Func28();
    // src: GUESS (confidence: low)
    virtual void Func2c();
    // src: GUESS (confidence: low)
    virtual void Func30();
    // src: GUESS (confidence: low)
    virtual void Func34();
    // src: GUESS (confidence: low)
    virtual void Func38();
    // src: GUESS (confidence: low)
    virtual void Func3c();
    // src: GUESS (confidence: low)
    virtual void Func40();
    // src: GUESS (confidence: low)
    virtual void Func44();
    // src: GUESS (confidence: low)
    virtual void Func48();
    // src: GUESS (confidence: low)
    virtual void Func4c();
    // src: GUESS (confidence: low)
    virtual void Func50();
    // src: GUESS (confidence: low)
    virtual void Func54();
    // src: GUESS (confidence: low)
    virtual void Func58();
    // src: GUESS (confidence: low)
    virtual void Func5c();
    // src: GUESS (confidence: low)
    virtual void Func60();
    // src: GUESS (confidence: low)
    virtual void Func64();
    // src: GUESS (confidence: low)
    virtual void Func68();
    // src: GUESS (confidence: low)
    virtual void Func6c();
    // src: GUESS (confidence: low)
    virtual void Func70();
    // src: GUESS (confidence: low)
    virtual void Func74();
    // src: GUESS (confidence: low)
    virtual void Func78();
    // src: GUESS (confidence: low)
    virtual void Func7c();
    // src: GUESS (confidence: low)
    virtual void Func80();
    // src: GUESS (confidence: low)
    virtual void Func84();
    // src: GUESS (confidence: low)
    virtual void Func88();
    // src: GUESS (confidence: low)
    virtual void Func8c();
    // src: GUESS (confidence: low)
    virtual void Func90();
    // src: GUESS (confidence: low)
    virtual Player_007d8cf0* FindPlayer(int iPlayer);
};
// src: GUESS (confidence: low)
class Settings_007d8cf0
{
public:
    // src: GUESS (confidence: low) [0x007d8cf0]
    void AddPlayer(int iPlayer);
    // src: GUESS (confidence: low)
    Session_007d8cf0* m_pkSession;
    // src: GUESS (confidence: low)
    char m_ac004[0x120];
    // src: GUESS (confidence: low)
    std::vector<int> m_aiPlayers;
};

// src: GUESS (confidence: low)
void Settings_007d8cf0::AddPlayer(int iPlayer)
{
    std::vector<int>::iterator it = std::find(m_aiPlayers.begin(), m_aiPlayers.end(), iPlayer);
    if (it == m_aiPlayers.end())
    {
        Player_007d8cf0* pkPlayer = m_pkSession->FindPlayer(iPlayer);
        if (pkPlayer)
            pkPlayer->SetMarked(true);
        m_aiPlayers.push_back(iPlayer);
    }
}
