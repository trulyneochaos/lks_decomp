// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned short id;
    unsigned short unk2;
    int unk4;
} Entry;

typedef struct {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    int unk14;
} Obj0;

typedef struct {
    Obj0 *unk0;
    Entry *unk4;
    int unk8;
    Entry **unkC;
} Obj;

extern char lbl_804D5C1C[];

int fn_8008B0CC(void *, void *, void *, void *, Entry **, int *);
void *fn_800733DC(int, int);
void *fn_8007342C(int, void *);
void fn_80131E40(Obj *, Entry *, int);
