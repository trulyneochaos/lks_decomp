// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Owner Owner;
typedef struct OwnerVt {
    char pad0[0x40];
    void (*remove)(Owner*, int);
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
