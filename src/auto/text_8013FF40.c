// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *, ...);
extern const char lbl_80466F10[];
extern void *lbl_80557568;
extern double lbl_8055A8A0;
extern int fn_801336B4(char *, int **);
extern float fn_8013375C(const char *, int **);
extern void *fn_80056614(void *, int);

typedef struct Obj8013FF40 Obj8013FF40;
struct Obj8013FF40 {
    char pad[0xcc];
    void (*unk_cc)(Obj8013FF40 *, int);
    char pad2[8];
    int (*unk_d8)(Obj8013FF40 *);
};

