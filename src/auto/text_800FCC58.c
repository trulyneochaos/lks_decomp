// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef struct Vec {
    float x;
    float y;
    float z;
} Vec;
typedef struct VT {
    void *dummy0[4];
    void *(*getList)(void *); /* 0x10 */
} VT;
extern void *List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(void *, void *);
extern int fn_800A3234();
