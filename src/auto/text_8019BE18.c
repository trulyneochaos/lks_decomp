// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

struct Node8019BE18 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};

#pragma cplusplus on
extern "C" void *fn_8019BEA4(void **);
extern "C" int fn_80079CF8(void *, int, int);
extern "C" unsigned long fn_80166698(void);
extern "C" void fn_80166CAC(void);
extern "C" unsigned long fn_8019BAA0(void);
extern "C" void fn_8019DDA4(char *);
extern char lbl_804D8578[];
extern "C" int fn_8019BE18(char *self)
{
    Node8019BE18 *node = (Node8019BE18 *)fn_8019BEA4((void **)(self + 0xba4));
    if (*(int *)(self + 0xbd4) != 0) {
        return 0;
    }
    if (node != 0) {
        node->v3();
        if (fn_80079CF8(lbl_804D8578, 0, 6) != 0) {
            fn_80166698();
            fn_80166CAC();
            fn_8019DDA4((char *)fn_8019BAA0());
        }
    }
    return 0;
}
