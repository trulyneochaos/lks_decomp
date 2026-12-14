// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
struct Query {
    virtual void v0();
    virtual void v1();
    virtual int getId();
};
struct Entry {
    int type;
    int value;
};
struct Result {
    char *ptr;
    int index;
};
extern "C" int fn_80133804(char *, int *);
extern "C" void *fn_8014A978();
extern "C" void *fn_8014B214(void *, short);
extern "C" void *fn_802BE78C();
extern "C" int fn_8014A680(void *);
extern "C" Result fn_802BF6F4(void *, int);
extern "C" short fn_802BEA54();
#pragma use_lmw_stmw on
extern "C" int fn_801431D0(char *self, int arg)
{
    int index2 = fn_80133804(self, &arg);
    int index = fn_80133804(self, &arg);
    int id = (*(Query **)(self + 0x10))->getId();
    void *obj = fn_8014B214(fn_8014A978(), id);
    void *mgr = fn_802BE78C();
    Result result = fn_802BF6F4(mgr, fn_8014A680(obj));
    int value = -1;
    if (result.ptr)
        value = *(short *)(result.ptr + 0x3e);
    int value1 = -1;
    int value2 = -1;
    if (result.ptr) {
        value1 = fn_802BEA54();
        value2 = *(short *)(result.ptr + 0x3e);
    }
    Entry *entry = *(Entry **)(self + 8) + index;
    entry->value = value;
    entry->type = 2;
    entry = *(Entry **)(self + 8) + index2;
    entry->value = value1;
    entry->type = 2;
    return 0;
}
#pragma use_lmw_stmw reset
