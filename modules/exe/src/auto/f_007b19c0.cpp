// c5d-cflags: -/EHsc
// std::vector<std::string>::_Ufill.

#include <string>
#include <vector>

template std::string* std::vector<std::string>::_Ufill(std::string*, size_type, const std::string&);
