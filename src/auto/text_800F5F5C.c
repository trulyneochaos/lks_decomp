// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
struct CSelf {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13(void *, void *);
    virtual void v14(void *);
    virtual void v15(void *);
};
#pragma cplusplus reset
char *fn_800FBB5C(char *);
int fn_802BEA88(char *);

#pragma cplusplus on
extern "C" int fn_800F5F5C(char *a1)
{
    int i = 0;
    int *e = *(int **)(a1 + 0x10);
    while ((unsigned)i < *(unsigned *)(a1 + 0xc)) {
        int *arg;
        if (e[0] == 0)
            goto next;
        if (fn_802BEA88((char *)e[0]) == 0)
            goto next;
        {
            int c = *(signed char *)(fn_802BEA88((char *)e[0]) + 0x30);
            if (c < 0 || c >= 3)
                goto next;
            arg = (int *)(e[1] + 0xc);
            if (*(unsigned char *)(a1 + 0x44) != 0) {
                if (c == 0) {
                    arg = (int *)fn_800FBB5C((char *)arg);
                    ((CSelf *)*(void **)(a1 + 0x40))->v13(arg, 0);
                    goto next;
                }
                arg = (int *)fn_800FBB5C((char *)arg);
                ((CSelf *)*(void **)(a1 + 0x40))->v14(arg);
            }
        }
    next:
        i++;
        e += 2;
    }
    return 0;
}
#pragma cplusplus reset
