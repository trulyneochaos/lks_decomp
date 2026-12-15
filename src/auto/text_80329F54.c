// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma ps on
typedef float V2f __attribute__((vector_size(8)));
typedef struct Vec {
    float x;
    float y;
    float z;
} Vec;

float fn_80329F54(Vec **p)
{
    return (*p)->y;
}

float fn_80329F60(Vec **p)
{
    return (*p)->x;
}


