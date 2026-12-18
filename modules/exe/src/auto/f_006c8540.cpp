// Runs a player query and writes the result through the given pointer.

// The query from f_006c84e0.cpp.
// src: GUESS (confidence: low)
struct PlayerQuery_006c84e0
{
    // src: GUESS (confidence: low)
    int m_iPlayer;
    // src: GUESS (confidence: low)
    int m_iArg;
};

// src: GUESS (confidence: low) [0x006c84e0]
int QueryPlayerValue_006c84e0(const PlayerQuery_006c84e0& query);

// src: GUESS (confidence: low) [0x006c8540]
int* GetPlayerValue_006c8540(int* pOut, const PlayerQuery_006c84e0& query)
{
    *pOut = QueryPlayerValue_006c84e0(query);
    return pOut;
}
