// c5d-cflags: -/EHsc -/GL
// Stops every playing sound (each one takes itself off the list) and clears the list.
#include <vector>

// src: GUESS (confidence: low)
class Sound_0086eef0
{
public:
    // src: GUESS (confidence: low) [0x008852a0]
    void Stop();
};

// src: GUESS (confidence: low)
class SoundOwner_0086eef0
{
public:
    // src: GUESS (confidence: low) [0x0086eef0]
    void StopAll();
    char m_pad000[0xa38];
    std::vector<Sound_0086eef0*> m_kPlaying;  // +0xa38, src: GUESS (confidence: low)
};

void SoundOwner_0086eef0::StopAll()
{
    while (m_kPlaying.begin() != m_kPlaying.end())
        (*m_kPlaying.begin())->Stop();
    m_kPlaying.clear();
}
