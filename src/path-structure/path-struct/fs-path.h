

#ifndef FILE_OBJECT_H
#define FILE_OBJECT_H


/* Headers */

#include "file-err.h"


#include <string>
#include <vector>





struct path {
private:

    using Bytes = std::vector<unsigned char>;
    using Byte = unsigned char;

    enum class Encoding : unsigned {

        ASCII, UTF8, UTF16, UTF32
    };






private:

pathType string();





private:

Bytes M_pathname;
Encoding M_path_encoding;
    
};



#endif