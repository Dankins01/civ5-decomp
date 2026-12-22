// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Base_00401bf0 {
public:
    // src: GUESS (confidence: low) [0x00401b10]
    Base_00401bf0(const char* const& szMessage);
    virtual ~Base_00401bf0();
};
// src: GUESS (confidence: low)
class Derived_00401bf0 : public Base_00401bf0 {
public:
    // src: GUESS (confidence: low) [0x00401bf0]
    Derived_00401bf0(const char* const& szMessage);
    virtual ~Derived_00401bf0();
};

Derived_00401bf0::Derived_00401bf0(const char* const& szMessage) : Base_00401bf0(szMessage)
{
}
