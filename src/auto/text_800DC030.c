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
#pragma cplusplus on
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_800DC030(void)
{
    Result800DC030 result;
    List800DC030 *list;
    int i;

    result.count = 0;
    list = (List800DC030 *)(fn_80059AB4() + 0x164c);
    fn_80090110(list, fn_800DBFA8, &result);
    for (i = 0; i < result.count; i++) {
        fn_800DC138(result.items[i]);
        list->slot14(result.items[i]);
    }
}
#pragma optimize_for_size reset
