// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned int u32;
typedef unsigned char u8;

typedef struct fn_802FD378_vt fn_802FD378_vt;

struct fn_802FD378_vt {
    u8 pad_0x00[0x14];
    const char* (*vfn_0x14)(const void* self);
};

typedef struct fn_802FD378_obj {
    const fn_802FD378_vt* mVt;
} fn_802FD378_obj;

const char* fn_802FD378(const fn_802FD378_obj* self) {
    return (const char*)self->mVt->vfn_0x14(self) + 4;
}
