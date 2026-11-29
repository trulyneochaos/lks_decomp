// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Owner Owner;
typedef struct OwnerVt {
    char pad0[0x40];
    int (*remove)(Owner*, int);
} OwnerVt;
struct Owner {
    OwnerVt* vt;
    char pad[0x14];
    int count;
};
typedef struct Holder Holder;
typedef struct HolderVt {
    char pad0[0x10];
    void (*add)(Holder*, void*, int);
} HolderVt;
struct Holder {
    HolderVt* vt;
    int unk4;
    Owner* owner;
    void* slots[1];
};
extern float lbl_80558B18;
extern void* fn_8008507C(void*);
extern int fn_80085030(void*, void*);
extern int fn_8008501C(void*);
extern void fn_800862A4(void*, float);
extern void fn_80085084(void*, float);
extern void fn_80085988(void*, int, int);

int fn_80088A74(Holder* self, void* obj, int flags, int slot, float scale)
{
    int count;
    Owner* owner;
    int found;
    int i;
    int idx;
    if (obj == 0)
        return -1;
    owner = self->owner;
    if (owner != 0)
        count = owner->count;
    else
        count = 0;
    found = -1;
    for (i = 0; i < count; i++) {
        if (self->slots[i] != 0 && fn_80085030(self->slots[i], fn_8008507C(obj)) != 0) {
            found = i;
            break;
        }
    }
    if (found >= 0)
        return found;
    idx = -1;
    if (slot >= 0 && slot < count) {
        void* volatile* p;
        idx = slot;
        p = &self->slots[slot];
        if (*p != 0) {
            owner->vt->remove(owner, slot);
            *p = 0;
        }
    } else {
        for (i = 0; i < count; i++) {
            if (self->slots[i] == 0) {
                idx = i;
                break;
            }
        }
    }
    if (idx < 0)
        return -1;
    if (fn_8008501C(obj) != 0) {
        fn_800862A4(obj, scale * ((float*)obj)[8]);
        fn_80085084(obj, lbl_80558B18);
        fn_80085988(obj, flags & 1, (flags >> 1) & 1);
    }
    self->slots[idx] = obj;
    self->vt->add(self, obj, idx);
    return idx;
}
