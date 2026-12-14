// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Obj {
    char pad[0x374c];
    int flags;
    char pad2[0x124];
} Obj;

extern void fn_800F102C(void *);
extern float fn_80099408(void);

extern unsigned short lbl_805556F0;
extern float lbl_80559FB0;
