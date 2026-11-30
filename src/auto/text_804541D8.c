// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80454134();
extern void fn_803ACCEC();
extern int fn_803A7F90();
extern char lbl_804D6860[];
void fn_804541D8(int a, char *b)
{
    char *p = *(char **)(b + 0x3c);
    void (*fn)(int, char *, int);
    p[0x6c] = 0;
    *(int *)(p + 8) = a;
    fn = *(void (**)(int, char *, int))(p + 0xc);
    if (fn != 0) {
        fn(a, p, *(int *)(p + 0x10));
    }
}

void fn_80454204(int a, char *b)
{
    char *p = *(char **)(b + 0x3c);
    void (*fn)(int, char *, int);
    p[0x24] = 0;
    fn = *(void (**)(int, char *, int))(p + 0x1c);
    if (fn != 0) {
        fn(a, p, *(int *)(p + 0x20));
    }
}

void fn_80454718(char *obj)
{
    fn_80454134(obj + 0x14);
}

void fn_80454720(char *p)
{
    fn_803ACCEC(p + 0x28);
}

int fn_80454784(void)
{
    return 0x1;
}

int fn_8045478C(void* p) {
    return *(int*)((char*)p + 0x14);
}

int fn_80454794(char* p) {
    return *(int*)(p + 0x18);
}

extern int lbl_80558598;
void* fn_8045479C(void) {
    return &lbl_80558598;
}

