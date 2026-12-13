// src: GUESS (confidence: low)
class Unk_004b83f0
{
public:
    // src: GUESS (confidence: low) [0x004b83f0]
    void ClearAdvisorMessagesViewed() const;
};

// src: GUESS (confidence: low)
struct EngineOwner_00cc8e74
{
    char m_pad[0x9c0];
    Unk_004b83f0 m_advisors;
};

// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_00cc8e74* g_pEngineOwner_00cc8e74;
// src: GUESS (confidence: low) [0x00b4f720]
extern bool g_advisorFlagA_00b4f720;
// src: GUESS (confidence: low) [0x00b4f721]
extern bool g_advisorFlagB_00b4f721;

// src: GUESS (confidence: low) [0x004b41c0]
void ResetAdvisors_004b41c0()
{
    g_advisorFlagA_00b4f720 = true;
    g_advisorFlagB_00b4f721 = true;
    g_pEngineOwner_00cc8e74->m_advisors.ClearAdvisorMessagesViewed();
}
