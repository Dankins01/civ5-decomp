// Runs the player query held at +0x9c.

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

// src: GUESS (confidence: low) [0x00664fa0]
class QueryOwner_00664fa0
{
public:
    // src: GUESS (confidence: low) [0x00664fa0]
    int GetQueryValue() const;

    // src: GUESS (confidence: low)
    char m_pad00[0x9c];
    // src: GUESS (confidence: low)
    PlayerQuery_006c84e0 m_query;
};

int QueryOwner_00664fa0::GetQueryValue() const
{
    return QueryPlayerValue_006c84e0(m_query);
}
