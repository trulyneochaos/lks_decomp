// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
struct ArgNames { const char *names[4]; };
struct Arg { int type, value; };
struct Object {
    virtual void unk08() = 0;
    virtual void unk0C() = 0;
    virtual void unk10() = 0;
    virtual int unk14() = 0;
};
extern "C" {
extern ArgNames lbl_8046D360;
extern char lbl_8049D6D8[], lbl_8049D6C8[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
int sprintf(char *, const char *, ...);
void OSReport(const char *, ...);
void *fn_801C7C0C();
Object *fn_801C4070(void *, int);
}
