// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Obj Obj;
struct Obj {
    void **vtbl;
    char pad[0x85];
    unsigned char unk_89;
};

extern char lbl_80471391[];
extern char lbl_804A533C[];
extern void OSReport(const char *fmt, ...);
extern int fn_8016FEB0(int);
extern int fn_8015371C(void);
extern void *fn_80153EB4(int, short);
extern void fn_802C5084(short);
