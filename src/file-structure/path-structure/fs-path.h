#ifndef FILE_OBJECT_H
#define FILE_OBJECT_H


/* Headers */

#include "file_err.h"


#include <string>


using pathType = std::string;


struct path {

    

path() = default;

path(pathType path);




/*
**********************************************/

    // public functions


private:

pathType string();





private: /* .data */

pathType M_pathname;
    
};



#endif