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
    virtual void v16(void *);
    virtual void v17(void *);
    virtual void v18(void *);
    virtual void v19(void *);
};
#pragma cplusplus reset
char *fn_800FBB5C(char *);
int fn_802BEA88(char *);

#pragma cplusplus on
extern "C" int fn_800F5F5C(char *a1)
{
    int i = 0;
    char *e = *(char **)(a1 + 0x10);
    while ((unsigned)i < *(unsigned *)(a1 + 0xc)) {
        char *arg;
        if (*(int *)(e + 0) == 0)
            goto next;
        if (fn_802BEA88(*(char **)(e + 0)) == 0)
            goto next;
        {
            int c = *(signed char *)(fn_802BEA88(*(char **)(e + 0)) + 0x0);
            switch (c) {
            case 0:
                if (*(unsigned char *)(a1 + 0x44) == 0)
                    goto next;
                arg = fn_800FBB5C(*(char **)(e + 4) + 0xc);
                ((CSelf *)*(void **)(a1 + 0x40))->v13(arg, 0);
                break;
            case 1:
            case 2:
                if (*(unsigned char *)(a1 + 0x44) == 0)
                    goto next;
                arg = fn_800FBB5C(*(char **)(e + 4) + 0xc);
                ((CSelf *)*(void **)(a1 + 0x40))->v17(arg);
                break;
            }
        }
    next:
        i++;
        e += 8;
    }
    return 0;
}
#pragma cplusplus reset
