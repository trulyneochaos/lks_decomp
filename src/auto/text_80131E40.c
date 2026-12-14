// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned short id;
    unsigned short unk2;
    int unk4;
} Entry;

typedef struct {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    int unk14;
} Obj0;

typedef struct {
    Obj0 *unk0;
    int unk4;
    int unk8;
    Entry **unkC;
} Obj;

void *fn_8007342C(int, void *);
void *fn_800733DC(int, int);
void fn_80131F20(void *, void *, void *, int);

#pragma use_lmw_stmw on
void fn_80131E40(Obj *obj, Entry *entry, int arg2) {
    int i;

    obj->unkC = fn_8007342C(obj->unk0->unk14 * 4, (void *)arg2);
    for (i = 0; i < (unsigned int)obj->unk0->unk14; i++) {
        obj->unkC[i] = 0;
    }
    for (i = 0; i < (unsigned int)obj->unk0->unk10; i++) {
        Entry *e = fn_800733DC(8, arg2);
        e->id = entry->id;
        e->unk2 = entry->unk2;
        fn_80131F20(obj, e, entry, arg2);
        obj->unkC[entry->id] = e;
        entry = (Entry *)((char *)entry + entry->unk4);
    }
}
