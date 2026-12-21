// src: GUESS (confidence: low)
class Queue_004928f0 {
public:
    void Post(void* item);  // src: GUESS (confidence: low) [0x00468160]
};

// src: GUESS (confidence: low)
class Owner_004928f0 {
public:
    void Post(void* item);

    char m_ac000[0x934];  // src: GUESS (confidence: low)
    Queue_004928f0* m_pQueue;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x004928f0]
void Owner_004928f0::Post(void* item) {
    if (m_pQueue && item)
        m_pQueue->Post(item);
}
