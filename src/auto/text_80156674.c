// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned long u32;

typedef struct UnkObj {
    void **vt;
    u8 pad04[0x2c];
    u32 field_30;
} UnkObj;

typedef unsigned char u8;
typedef unsigned long u32;
int fn_80156674(void* a, void* b)
{
    void (**vt)(void*, void*);

    vt = *(void (***)(void*, void*))b;
    (vt[0x7c / 4])(b, (u8*)a + 0x10);
    return 1;
}
