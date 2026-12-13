// src: GUESS (confidence: low)
class Timer_00617560
{
public:
    float Advance(float dt);

    char m_pad[0x314];
    float m_time;
};

// src: GUESS (confidence: low) [0x00617560]
float Timer_00617560::Advance(float dt)
{
    if (dt > 0.5f)
        m_time += 0.5f;
    else
        m_time += dt;
    return m_time;
}
