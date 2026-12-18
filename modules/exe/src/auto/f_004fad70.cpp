// Destroys the owner's directory watcher in place.

// src: GUESS (confidence: low)
class DirWatcher_00795010
{
public:
    // src: GUESS (confidence: low) [0x00795010]
    ~DirWatcher_00795010();
};

// src: GUESS (confidence: low)
struct Owner_004fad70
{
    // src: GUESS (confidence: low) [0x004fad70]
    void DestroyWatcher();

    // src: GUESS (confidence: low)
    char m_pad00[0x48];
    // src: GUESS (confidence: low)
    DirWatcher_00795010 m_kWatcher;
};

void Owner_004fad70::DestroyWatcher()
{
    m_kWatcher.~DirWatcher_00795010();
}
