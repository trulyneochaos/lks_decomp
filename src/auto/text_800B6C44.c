// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned int u32;
typedef unsigned char u8;
typedef struct Obj Obj;
typedef struct Ent Ent;
typedef struct Mgr Mgr;
typedef struct VT { char p0[0x44]; u32 (*f44)(void *); char p1[0x54]; int (*f9c)(void *, int); char p2[0x34]; int (*fd4)(void *); } VT;
struct Obj { union { int (**vt)(); VT *v; }; char pad[0x8]; int unk_c; char pad2[0x8]; u32 unk_18; char pad3[0x3a0]; int **unk_3bc; };
struct Ent { union { int (**vt)(); VT *v; }; char pad0[0x8]; int unk_c; Obj *obj; char pad1[0x1f4]; u32 unk_208; char pad5[0x8]; u32 unk_214; char pad2[0x70]; int id; char pad3[0x3f8]; u8 unk_684; char pad4[0x43]; };
struct Mgr { char pad[0x76e4]; Obj *slots[64]; Ent *ents; Ent *ent1; Ent *ent2; };
extern char *fn_80059AB4(void);
extern void fn_800904A0(void *, int);
extern void fn_80120CDC(Ent *, int);
extern void fn_800B5228(Mgr *, int, int);
extern void fn_800B7248(Mgr *, int);
extern void fn_801143C8(void *, int);
extern void fn_800EC560(void *, int);
extern void fn_803955B4(Ent *);
extern void fn_8011DC88(Ent *, int);
extern char *lbl_805576A8;

static inline Ent *findEnt(Mgr *m, int id)
{
    Ent *e = m->ents;
    u32 i, j;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 9; j++) {
            if (e->id != 0 && id == e->id) return e;
            e++;
        }
    }
    if (m->ent1 != 0 && id == m->ent1->id) return m->ent1;
    if (m->ent2 != 0 && id == m->ent2->id) return m->ent2;
    return 0;
}

static inline Obj *findSlot(Mgr *m, u32 key)
{
    int i, j;
    Obj **p = m->slots;
    if (key == 0xffffffff) return 0;
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            if (*p != 0 && key == (*p)->unk_18) return *p;
            p++;
        }
    }
    return 0;
}

#pragma use_lmw_stmw on
void fn_800B6C44(Mgr *this)
{
    Ent *e;
    u32 i;
    fn_800904A0(fn_80059AB4() + 0x1614, 0x89);
    e = this->ents;
    for (i = 0; i < 30; i++) {
        Obj *o;
        if (e->id != 0 && (o = e->obj) != 0) {
            if (o->v->fd4(o) <= 0) {
                if (e->unk_684 == 0) fn_80120CDC((Ent *)e, 1);
                fn_800B5228(this, **(int **)&o->unk_3bc, 1);
            }
        }
        e++;
    }
    fn_800B7248(this, 1);
    e = this->ents;
    for (i = 0; i < 30; i++) {
        if (e->id != 0 && e->obj->v->fd4(e->obj) >= 1 && !(e->unk_214 & 0x10000)) {
            int key = e->id;
            Ent *f = findEnt(this, key);
            if (f != 0) {
                Ent *g;
                fn_801143C8(findSlot(this, f->unk_208), f->obj->unk_c);
                fn_800EC560(f, -1);
                g = findEnt(this, key);
                if (g != 0) {
                    fn_803955B4(g);
                    fn_8011DC88(g, -1);
                }
                if (f->v->f44(f) != 0x3ea) f->v->f9c(f, 0x3e9);
            }
        }
        e++;
    }
    *(u8 *)(lbl_805576A8 + 0x78a4) = 0;
}
