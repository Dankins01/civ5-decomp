// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-review: noalias on _Insert_n stands for what the whole-program build knew from its body, that it does not keep
// the address of the value it is given. Without it the -1 is loaded back before it is stored.
// Reads all sound types from their XML node: numbers them, with MASTER as the first, makes room for as many, and tells
// every type which one it is in.
#include <map>
#include <vector>

// src: SDK [0x0045e060]
void FStringFree(void* pBlock);

// The allocator of the list of parents, whose blocks go back to the string memory.
// src: GUESS (confidence: low)
template <typename T> class Allocator_00878d90 : public std::allocator<T>
{
public:
    // src: GUESS (confidence: low)
    template <typename U> struct rebind
    {
        typedef Allocator_00878d90<U> other;
    };
    Allocator_00878d90() {}
    Allocator_00878d90(const Allocator_00878d90&) {}
    template <typename U> Allocator_00878d90(const Allocator_00878d90<U>&) {}
    void deallocate(T* pBlock, unsigned int)
    {
        FStringFree(pBlock);
    }
};
// src: GUESS (confidence: low)
typedef std::vector<int, Allocator_00878d90<int> > Ints_00878d90;

// src: GUESS (confidence: low)
class XmlNode_00878d90;
// src: GUESS (confidence: low)
class Crc32_00878d90
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const char* pcData, unsigned int uiLength, unsigned int uiStart) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00878d90 g_kCrc32_00878d90;

// src: GUESS (confidence: low)
typedef std::map<unsigned int, int> TypeMap_00878d90;
// src: LIB [0x00788c50]
template <> std::pair<TypeMap_00878d90::iterator, bool> TypeMap_00878d90::_Mybase::insert(const TypeMap_00878d90::value_type&);
// src: LIB [0x00627510]
template <> void TypeMap_00878d90::_Mybase::_Erase(TypeMap_00878d90::_Mybase::_Nodeptr);
// src: LIB [0x004da4f0]
template <> void Ints_00878d90::_Xlen();
// src: LIB [0x0040e0f0]
template <> __declspec(noalias)
void Ints_00878d90::_Insert_n(Ints_00878d90::const_iterator, unsigned int, const int&);

// src: GUESS (confidence: low)
class Type_00878d90
{
public:
    // src: GUESS (confidence: low)
    Type_00878d90(const Type_00878d90& kOther);
    // src: GUESS (confidence: low)
    ~Type_00878d90();
    // src: GUESS (confidence: low) [0x007ba8b0]
    void SetParent(Type_00878d90* pkParent);

    int m_ai00[7];
};
// src: GUESS (confidence: low)
typedef std::vector<Type_00878d90> TypeList_00878d90;
// src: LIB [0x0086f350]
template <> TypeList_00878d90::iterator TypeList_00878d90::erase(TypeList_00878d90::const_iterator, TypeList_00878d90::const_iterator);
// src: LIB [0x00876fc0]
template <> void TypeList_00878d90::reserve(unsigned int);
// src: LIB [0x00878340]
template <> void TypeList_00878d90::resize(unsigned int);

// src: GUESS (confidence: low)
struct Manager_00878d90
{
    // Gives a type its number, and notes the type that it is in.
    // src: GUESS (confidence: low)
    __forceinline void AddNumber(const char* szName, unsigned int uiLength, int iType, Ints_00878d90& kParents, int iParent)
    {
        unsigned int uiName = g_kCrc32_00878d90.Update(szName, uiLength, 0xffffffff);
        m_kNumbers.insert(TypeMap_00878d90::value_type(uiName, iType));
        kParents.push_back(iParent);
    }

    char m_ac0000[0x3fd0];
    TypeList_00878d90 m_kTypes;    // +0x3fd0
    char m_ac3fe0[0x28];
    TypeMap_00878d90 m_kNumbers;   // +0x4008
};
// src: GUESS (confidence: low) [0x00878140]
bool ReadSoundTypes_00878d90(Manager_00878d90* pkManager, const XmlNode_00878d90& kParent, Ints_00878d90& kParents, int iParent);

// src: GUESS (confidence: low) [0x00878d90]
bool LoadSoundTypes_00878d90(Manager_00878d90* pkManager, const XmlNode_00878d90& kNode)
{
    Ints_00878d90 kParents;
    pkManager->m_kNumbers.clear();
    pkManager->m_kTypes.clear();
    pkManager->m_kTypes.reserve(15);
    pkManager->AddNumber("MASTER", 6, 0, kParents, -1);
    if (!ReadSoundTypes_00878d90(pkManager, kNode, kParents, 0))
        return false;
    pkManager->m_kTypes.resize(kParents.size());
    for (unsigned int i = 0; i < pkManager->m_kTypes.size(); ++i)
    {
        int iParent = kParents[i];
        if (iParent != -1)
            pkManager->m_kTypes[i].SetParent(&pkManager->m_kTypes[iParent]);
    }
    return true;
}
