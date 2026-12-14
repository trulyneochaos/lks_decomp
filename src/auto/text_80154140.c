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

typedef struct Vec3i_80154140 {
    unsigned int x, y, z;
} Vec3i_80154140;

void fn_80153584(void* p, Vec80154140* v);
void fn_8007E818(void* p, Vec80154140* v);

void fn_80154140(Obj80154140* self, Vec80154140* v) {
    Vec80154140 tmp;
    Vec80154140 tmp2;
    if (self->unk_0x88 != 0) {
        tmp = *v;
        fn_80153584(self, &tmp);
        tmp2 = tmp;
        fn_8007E818(self->unk_0x8C, &tmp2);
    } else {
        fn_8007E818(self->unk_0x8C, v);
    }
}
