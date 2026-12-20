// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec {
    float x;
    float y;
    float z;
} Vec;

extern "C" float fn_80329F54(float **p)
{
    return (*p)[1];
}

extern "C" float fn_80329F60(float **p)
{
    return **p;
}
