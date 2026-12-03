// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec80154140 {
    float x, y, z;
} Vec80154140;

typedef struct Obj80154140 {
    char pad[0x88];
    unsigned char unk_0x88;
    char pad2[3];
    void* unk_0x8C;
} Obj80154140;

void fn_80153584(void* p, Vec80154140* v);
void fn_8007E818(void* p, Vec80154140* v);
