// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Entry {
    int state;
    int flags;
} Entry;

typedef struct Obj {
    int type;
    void *p0;        /* 0x4 */
    int f8;          /* 0x8 */
    void *p0c;       /* 0xc */
    int f10;         /* 0x10 */
    void *p14;       /* 0x14 */
} Obj;
