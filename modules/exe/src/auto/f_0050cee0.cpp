// c5d-cflags: -/EHsc

// src: GUESS (confidence: low)
struct Owner_0050cdf0 {
    ~Owner_0050cdf0();  // src: GUESS (confidence: low) [0x0050cdf0]
};

// src: GUESS (confidence: low)
struct Base_0050cee0 {
    ~Base_0050cee0();  // src: GUESS (confidence: low) [0x00468f80]
    int m_ai00[2];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Holder_0050cee0 : Base_0050cee0 {
    ~Holder_0050cee0();
    Owner_0050cdf0 m_kOwner;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0050cee0]
Holder_0050cee0::~Holder_0050cee0() {
}
