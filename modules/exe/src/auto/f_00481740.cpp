// src: GUESS (confidence: low)
class StringPool_00481740 {
public:
    void* Add(const char* text);  // src: GUESS (confidence: low) [0x00481680]
    void* AddFrom(const char* const* text);
};

// src: GUESS (confidence: low) [0x00481740]
void* StringPool_00481740::AddFrom(const char* const* text) {
    const char* s = *text;
    return Add(s);
}
