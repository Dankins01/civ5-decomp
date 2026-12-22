// src: GUESS (confidence: low)
class Player_0055b150 {
public:
    // src: GUESS (confidence: low) [0x0055a7e0]
    void Attach(class Game_0055b150* pkGame);
private:
    unsigned char m_pad[0x22a0];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Game_0055b150 {
public:
    // src: GUESS (confidence: low) [0x0055b150]
    void AttachPlayer(int iPlayer);
private:
    int m_ai0[4];  // src: GUESS (confidence: low)
    Player_0055b150* m_pkPlayers;  // src: GUESS (confidence: low)
};

void Game_0055b150::AttachPlayer(int iPlayer)
{
    m_pkPlayers[iPlayer].Attach(this);
}
