// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
extern void *fn_80395A6C(void);
extern void fn_803955B4(void *);
extern void fn_8011DC88(void *, int);
extern void *fn_800EC4AC(char *);

struct Obj800B5DE8 {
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
    virtual void v16(int);
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v28();
    virtual void v35(int);
    virtual void *v37();
};

struct RetValue800B5DE8 {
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
    virtual void v17();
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
    virtual void *get800B5DE8(int);
};

extern int lbl_80557648;
extern int lbl_8055764C;

static inline char *findEntry800B5DE8(char *self, int key)
{
    int i;
    int id = key;
    char *p = *(char **)(self + 0x77e4);
    for (i = 0; i < 30; i++, p += 0x6c8) {
        if (*(int *)(p + 0x288) && id == *(int *)(p + 0x288))
            return p;
    }
    p = *(char **)(self + 0x77e8);
    if (p && id == *(int *)(p + 0x288))
        return p;
    p = *(char **)(self + 0x77ec);
    if (p && id == *(int *)(p + 0x288))
        return p;
    return 0;
}

extern "C" int fn_800B5DE8(char *self)
{
    void *p0 = fn_80395A6C();
    int key = p0 ? *(int *)((char *)p0 + 0x288) : 0;
    char *p = findEntry800B5DE8(self, key);
    if (!p)
        return 0;
    ((Obj800B5DE8 *)p)->v16(0x3e9);
    ((Obj800B5DE8 *)p)->v35(0x33);
    *(unsigned int *)(p + 0x214) &= ~0x12000000;
    lbl_8055764C = 0x3c;
    lbl_80557648 = lbl_80557648 + 1;
    p = findEntry800B5DE8(self, key);
    if (p) {
        fn_803955B4(p);
        fn_8011DC88(p, -1);
    }
    {
        void *r = fn_800EC4AC(p);
        if (r && ((Obj800B5DE8 *)r)->v37()) {
            *((char *)((Obj800B5DE8 *)r)->v37()) = 0;
        }
    }
    return key;
}
