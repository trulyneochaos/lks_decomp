// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma cplusplus on

typedef struct {
    char pad[0x8];
    int field08;
    char pad2[0x8];
    int field14;
    char pad3[0x8C];
    int fieldA4;
    int fieldA8;
} Obj;

extern int OSReport(const char *, ...);
extern void *fn_80163E9C(int);
extern "C" int fn_80164978(Obj *self, int a, void *o);
extern char lbl_80468528[];
extern char lbl_804A24F6[];
