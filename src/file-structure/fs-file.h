#ifndef FS_FILE_H
#define FS_FILE_H





enum class FileType {

    File, Directory, Symlink, Unspecified
    
};



struct File {


private:


    
FileType M_file_type;
path M_path;
path M_absolute_path;

    
};



#endif