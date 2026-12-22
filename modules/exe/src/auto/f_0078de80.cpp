// src: GUESS (confidence: low)
class Playlist_0078de80 {
public:
    // src: GUESS (confidence: low) [0x0078fd90]
    bool Advance();
    // src: GUESS (confidence: low) [0x0078fe30]
    void Shuffle();
};
// src: GUESS (confidence: low)
class Player_0078de80 {
public:
    // src: GUESS (confidence: low) [0x0078de80]
    void OnEnd(int iEvent);
private:
    int m_ai0[4];  // src: GUESS (confidence: low)
    Playlist_0078de80* m_pkPlaylist;  // src: GUESS (confidence: low)
    unsigned char m_pad[0x2d];  // src: GUESS (confidence: low)
    bool m_bEnded;  // src: GUESS (confidence: low)
    bool m_bChanged;  // src: GUESS (confidence: low)
};

void Player_0078de80::OnEnd(int)
{
    if (m_pkPlaylist && m_pkPlaylist->Advance())
        m_pkPlaylist->Shuffle();
    m_bEnded = true;
    m_bChanged = true;
}
