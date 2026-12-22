// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
struct Owner_00859970 {
    int m_i0;  // src: GUESS (confidence: low)
    int m_iReferences;  // src: GUESS (confidence: low)
    int m_iDevice;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct OwnerRef_00859970 {
    OwnerRef_00859970(Owner_00859970* pkOwner) : m_pkOwner(pkOwner) { ++pkOwner->m_iReferences; }
    ~OwnerRef_00859970();
    Owner_00859970* m_pkOwner;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_00859970 {
public:
    // src: GUESS (confidence: low) [0x00489900]
    Base_00859970(int iDevice, int iKind, int iFlags);
    virtual ~Base_00859970();
private:
    int m_ai0[218];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00859970 : public Base_00859970 {
public:
    // src: GUESS (confidence: low) [0x00859970]
    Object_00859970(Owner_00859970* pkOwner, int iKind);
    virtual ~Object_00859970();
private:
    OwnerRef_00859970 m_kOwner;  // src: GUESS (confidence: low)
};

Object_00859970::Object_00859970(Owner_00859970* pkOwner, int iKind) : Base_00859970(pkOwner->m_iDevice, iKind, 1), m_kOwner(pkOwner)
{
}
