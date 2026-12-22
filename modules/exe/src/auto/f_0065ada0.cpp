// src: GUESS (confidence: low)
class Player_0065ada0 {
public:
    // src: GUESS (confidence: low) [0x0065a4b0]
    void Leave();
private:
    int m_ai0[804];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_0065ada0 {
    int m_iNext;  // src: GUESS (confidence: low)
    int m_iPrevious;  // src: GUESS (confidence: low)
    Player_0065ada0 m_kPlayer;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_0065ada0 {
public:
    void Remove(int iNode)
    {
        m_pkNodes[iNode].m_kPlayer.Leave();
        Unlink(iNode, m_pkNodes[iNode].m_iNext);
    }
private:
    // src: GUESS (confidence: low) [0x00654040]
    void Unlink(int iNode, int iNext);
    int m_ai0[2];  // src: GUESS (confidence: low)
    Node_0065ada0* m_pkNodes;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Session_0065ada0 {
public:
    // src: GUESS (confidence: low) [0x0065ada0]
    void Remove(int iPlayer);
private:
    int m_i0;  // src: GUESS (confidence: low)
    List_0065ada0 m_kPlayers;  // src: GUESS (confidence: low)
};

void Session_0065ada0::Remove(int iPlayer)
{
    m_kPlayers.Remove(iPlayer);
}
