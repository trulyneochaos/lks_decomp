// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned int u32;
typedef unsigned char u8;
typedef struct Obj Obj;
typedef struct Ent Ent;
typedef struct Mgr Mgr;
struct Obj { int (**vt)(); char pad[0x8]; int unk_c; char pad2[0x8]; u32 unk_18; char pad3[0x3a0]; int **unk_3bc; };
struct Ent { int (**vt)(); char pad0[0xc]; Obj *obj; char pad1[0x1f4]; u32 unk_208; char pad5[0x8]; u32 unk_214; char pad2[0x70]; int id; char pad3[0x3fc]; u8 unk_684; char pad4[0x43]; };
struct Mgr { char pad[0x76e4]; Obj *slots[8]; Ent *ents; Ent *ent1; Ent *ent2; };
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

static Ent *findEnt(Mgr *m, int id)
{
    Ent *e = m->ents;
    int i;
    for (i = 0; i < 30; i++) {
        if (e->id != 0 && id == e->id) return e;
        e++;
    }
    if (m->ent1 != 0 && id == m->ent1->id) return m->ent1;
    if (m->ent2 != 0 && id == m->ent2->id) return m->ent2;
    return 0;
}

static Obj *findSlot(Mgr *m, u32 key)
{
    int i;
    if (key == 0xffffffff) return 0;
    for (i = 0; i < 8; i++) {
        if (m->slots[i] != 0 && key == m->slots[i]->unk_18) return m->slots[i];
    }
    return 0;
}
