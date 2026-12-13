// src: GUESS (confidence: low)
extern float g_fViewLeft_00651ea0;
// src: GUESS (confidence: low)
extern float g_fViewBottom_00651ea0;
// src: GUESS (confidence: low)
extern float g_fViewRight_00651ea0;
// src: GUESS (confidence: low)
extern float g_fViewTop_00651ea0;

// src: GUESS (confidence: low)
struct Selection_0055bc60
{
    char m_pad[8];
    int m_id;
};

// src: GUESS (confidence: low)
class SelectionView_0055bc60
{
public:
    void ApplyView(const Selection_0055bc60* selection);

    char m_pad[0x110];
    float m_rect[4];
};

// src: GUESS (confidence: low) [0x0055bc60]
void SelectionView_0055bc60::ApplyView(const Selection_0055bc60* selection)
{
    if (selection->m_id != -1)
    {
        m_rect[0] = g_fViewRight_00651ea0;
        m_rect[1] = g_fViewLeft_00651ea0;
        m_rect[2] = g_fViewTop_00651ea0;
        m_rect[3] = g_fViewBottom_00651ea0;
    }
}
