// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
extern char *lbl_805576A8;
extern "C" void fn_801143C8(void *r, int v);
extern "C" void fn_800EC560(char *self, int a2);
extern "C" void fn_803955B4(void *p);
extern "C" void fn_8011DC88(void *self, int v);

struct Obj800B66A8 {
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
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual unsigned int v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39(int);
};

static inline char *find_entry_800B66A8(char *self, int id)
{
    char *e;
    int i;

    e = *(char **)(self + 0x77e4);
    for (i = 0; i < 0x1e; i++, e += 0x6c8) {
        if (*(int *)(e + 0x288) != 0 && id == *(int *)(e + 0x288)) goto found;
    }
    e = *(char **)(self + 0x77e8);
    if (e != 0 && id == *(int *)(e + 0x288)) goto found;
    e = *(char **)(self + 0x77ec);
    if (e != 0 && id == *(int *)(e + 0x288)) goto found;
    e = 0;
found:
    return e;
}

extern "C" void fn_800B66A8(char *self, int id)
{
    char *e;
    int i;
    int found;
    char *s;

    e = *(char **)(self + 0x77e4);
    for (i = 0; i < 0x1e; i++, e += 0x6c8) {
        if (*(int *)(e + 0x288) != 0 && id == *(int *)(e + 0x288)) {
            goto found;
        }
    }
    e = *(char **)(self + 0x77e8);
    if (e != 0 && id == *(int *)(e + 0x288)) {
        goto found;
    }
    e = *(char **)(self + 0x77ec);
    if (e != 0 && id == *(int *)(e + 0x288)) {
        goto found;
    }
    e = 0;
found:
    if (e != 0) {
        unsigned int key = *(unsigned int *)(e + 0x208);
        if ((unsigned int)(key + 0x10000) == 0xffff) {
            found = 0;
        } else {
            s = lbl_805576A8;
            for (i = 0; i < 8; i++, s += 0x20) {
                char *o = *(char **)(s + 0x76e4);
                if (o != 0 && key == *(unsigned int *)(o + 0x18)) {
                    found = *(int *)(s + 0x76e4 + i * 4);
                    goto search_done;
                }
                o = *(char **)(s + 0x76e8);
                if (o != 0 && key == *(unsigned int *)(o + 0x18)) {
                    found = *(int *)(s + 0x76e4 + (i + 1) * 4);
                    goto search_done;
                }
                o = *(char **)(s + 0x76ec);
                if (o != 0 && key == *(unsigned int *)(o + 0x18)) {
                    found = *(int *)(s + 0x76e4 + (i + 2) * 4);
                    goto search_done;
                }
                o = *(char **)(s + 0x76f0);
                if (o != 0 && key == *(unsigned int *)(o + 0x18)) {
                    found = *(int *)(s + 0x76e4 + (i + 3) * 4);
                    goto search_done;
                }
                o = *(char **)(s + 0x76f4);
                if (o != 0 && key == *(unsigned int *)(o + 0x18)) {
                    found = *(int *)(s + 0x76e4 + (i + 4) * 4);
                    goto search_done;
                }
                o = *(char **)(s + 0x76f8);
                if (o != 0 && key == *(unsigned int *)(o + 0x18)) {
                    found = *(int *)(s + 0x76e4 + (i + 5) * 4);
                    goto search_done;
                }
                o = *(char **)(s + 0x76fc);
                if (o != 0 && key == *(unsigned int *)(o + 0x18)) {
                    found = *(int *)(s + 0x76e4 + (i + 6) * 4);
                    goto search_done;
                }
                o = *(char **)(s + 0x7700);
                if (o != 0 && key == *(unsigned int *)(o + 0x18)) {
                    found = *(int *)(s + 0x76e4 + (i + 7) * 4);
                    goto search_done;
                }
            }
            found = 0;
        }
    search_done:
        if (found != 0) {
            fn_801143C8(e, *(int *)(e + 0xc));
            fn_800EC560(e, -1);
        }
    }
    e = *(char **)(self + 0x77e4);
    for (i = 0; i < 0x1e; i++, e += 0x6c8) {
        if (*(int *)(e + 0x288) != 0) {
            if (id == *(int *)(e + 0x288)) {
                goto found2;
            }
        }
    }
    e = *(char **)(self + 0x77e8);
    if (e != 0) {
        if (id == *(int *)(e + 0x288)) {
            goto found2;
        }
    }
    e = *(char **)(self + 0x77ec);
    if (e != 0) {
        if (id == *(int *)(e + 0x288)) {
            goto found2;
        }
    }
    e = 0;
found2:
    if (e != 0) {
        fn_803955B4(e);
        fn_8011DC88(e, -1);
    }
    if (((Obj800B66A8 *)e)->v17() != 0x3ea) {
        ((Obj800B66A8 *)e)->v39(0x3e9);
    }
}
