// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" {
struct V { void *vtbl; unsigned char state; };
struct Base {
    void *vtbl;
    int pad0;
    void *field8;
    int count;
    void *redraw;
};
struct List {
    int pad0;
    int pad4;
    int pad8;
    int padc;
    int pad10;
    int a;
    int b;
    void *count_data;
    void *last;
};
struct Vec {
    void *vtable;
};
struct VarStruct {
    void *vtbl;
    int pad4;
    int pad8;
    char pad0[4];
    void *unk0c;
    void *index;
    void *unk14;
};
struct Script {
    void *vtbl;
    int pad4;
    void *field8;
    void **slots;
    int next;
    void *unk14;
    void *unk18;
    void *unk1c;
    void *unk20;
    void *unk24;
    void *unk28;
};
struct C8018AE44 {
    char pad0[0x10];
    void *data10;
    void *data14;
    void *data18;
    void *data1c;
    void *data20;
    void *last;
};
extern int fn_80337004(void *);
extern void *fn_80336F78(void *, int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8049723F[];
extern char lbl_80497225[];
extern void *lbl_80554F24;
extern void *lbl_80555C48;
extern char lbl_8046DDF4[];
extern char *strstr(const char *, const char *);
extern int atoi(const char *);
extern int sprintf(char *, const char *, ...);
extern V *fn_8018AD04(V *, int);
extern void *fn_800733DC(int, V *);
extern char lbl_804A4580[];
}
typedef struct { void *p; int pad[2]; } Node2;

extern "C" int fn_8018AE44(Script *self)
{
    List list;
    int i, j;
    int n;
    char buf[0x40];
    char *rend;
    int id;
    int k;
    C8018AE44 *v;
    VarStruct *vs;

    *(void **)&list.count_data = *(void **)((char *)self + 4);
    n = fn_80337004(&list.count_data);
    for (i = 0; i < n; i++) {
        void *node = fn_80336F78(&list.count_data, i);
        list.last = node;
        if (node != 0) {
            if (node == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049723F, 0x2c, lbl_80497225, lbl_80554F24, lbl_80555C48);
            int off = *(int *)((char *)list.last + 8);
            rend = strstr(off != 0 ? (char *)list.last + off : 0, lbl_8046DDF4);
            if (rend == 0)
                continue;
            id = atoi(rend + 3);
            k = id - 0x1f4;
            self->slots[k] = (void **)fn_8018AD04((V *)self, k);
            if (id >= 0x1fe) {
                if (atoi(rend + 7) == 0) {
                    v = (C8018AE44 *)fn_800733DC(0x14, (V *)self);
                    if (v != 0) {
                        *(void **)((char *)v + 8) = 0;
                        *(char *)((char *)v + 4) = 0;
                        *(void **)v = lbl_804A4580;
                        *(void **)((char *)v + 12) = 0;
                        *(void **)((char *)v + 16) = 0;
                    }
                    self->slots[id - 0x1fe] = (void **)v;
                    vs = (VarStruct *)self->slots[id - 0x1fe];
                    vs->unk0c = fn_8018AD04((V *)self, id - 0x1fe);
                    vs->index = fn_8018AD04((V *)self, id - 0x1fe);
                    ((void (*)(void *, void *))(*(void ***)vs->unk0c)[5])(vs->unk0c, (void *)self->field8);
                    sprintf(buf, lbl_8046DDF4 + 4, id);
                    for (j = 0; j < fn_80337004(&list.count_data); j++) {
                        void *node2 = fn_80336F78(&list.count_data, j);
                        list.a = (int)node2;
                        list.b = (int)node2;
                        if (node2 != 0) {
                            if (node2 == 0)
                                Panic__Q24nw4r2dbFPCciPCce(lbl_8049723F, 0x2c, lbl_80497225, lbl_80554F24, lbl_80555C48);
                            int off2 = *(int *)((char *)list.b + 8);
                            if (strstr(off2 != 0 ? (char *)list.b + off2 : 0, buf) != 0) {
                                list.a = list.b;
                                ((void (*)(void *, void *))(*(void ***)vs->index)[5])(vs->index, (void *)self->field8);
                                break;
                            }
                        }
                    }
                }
            }
            if (vs != 0) {
                list.a = (int)list.last;
                ((void (*)(void *, void *))(*(void ***)self->slots[id - 0x1f4])[5])(self->slots[id - 0x1f4], (void *)self->field8);
            }
        }
        if (self->next++ < 1) {
            continue;
        }
    }
    return 0;
}
