// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class List800DC030 {
    void *head;
    void *tail;

public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14(void *);
};

struct Result800DC030 {
    unsigned short count;
    void *items[64];
};

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern "C" char *fn_80059AB4(void);
extern "C" int fn_800DBFA8(void *, void *);
extern "C" void fn_80090110(void *, int (*)(void *, void *), void *);
extern "C" void fn_800DC138(void *);
void fn_800DC030(void)
{
    unsigned int i;
    char *list;
    unsigned int offset = 0;
    unsigned int result[65];
    char *base;

    *(unsigned short *)result = 0;
    list = fn_80059AB4() + 0x164c;
    fn_80090110(list, fn_800DBFA8, result);
    base = (char *)result;
    for (i = 0; i < *(unsigned short *)result; i++, offset += 4) {
        char *entry = base + offset;
        fn_800DC138(*(void **)(entry + 4));
        (*(void (***)(void *, void *))(list + 8))[5](list, *(void **)(entry + 4));
    }
}
#pragma optimize_for_size reset
