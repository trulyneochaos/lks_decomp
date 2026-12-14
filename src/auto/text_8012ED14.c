// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct V3 { float x, y, z; } V3;
typedef struct S8012ED14 {
    char pad0[0xc];
    void *vt;
    char pad1[0x134];
    V3 v;
    V3 rot;
    short unk_15c;
} S8012ED14;

extern int fn_8007C0BC(void *);
extern void fn_8007E818(void *, V3 *);
extern void fn_8007E914(void *, V3 *);
