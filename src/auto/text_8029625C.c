// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;

typedef struct {
    u8 flags;
    u8 pad[3];
    void* obj;
    u32 unk8;
    u32 count;
    u8 unk10[0x28];
} Entry8029625C;

typedef struct {
    u8 pad[0x828];
    int count;
} Hdr8029625C;

extern u32 OSDisableInterrupts(void);
extern void OSRestoreInterrupts(u32);
extern void StopAtPoint__Q44nw4r3snd6detail5VoiceFiPCvUl(void*, int, void*, void*);

void fn_8029625C(Hdr8029625C* hdr, int arg1) {
    Entry8029625C* e;
    u32 i;
    u32 v;
    void* unused;

    unused = (void*)OSDisableInterrupts();
    e = (Entry8029625C*)((char*)hdr + 0xb74);
    for (i = 0; i < hdr->count; i++, e = (Entry8029625C*)((char*)e + 0x38)) {
        if (e->flags != 0) {
            void* obj = e->obj;
            if (obj != 0) {
                int j;
                for (j = 0; j < (int)e->count; j++) {
                    void* p;

                    if (j >= 2) {
                        p = 0;
                    } else {
                        u8 idx = *((u8*)e + j + 0x10);
                        if (idx >= 0x10) {
                            p = 0;
                        } else {
                            p = (char*)hdr + idx * 0x34 + 0x834;
                        }
                    }
                    v = *(u32*)p;
                    StopAtPoint__Q44nw4r3snd6detail5VoiceFiPCvUl(obj, j, (void*)v, (char*)hdr + arg1 * *(u32*)((char*)hdr + 0x104) + *(u32*)((char*)hdr + 0x10c));
                }
            }
        }
    }
    OSRestoreInterrupts((u32)unused);
    *(u8*)((char*)hdr + 0x129) = 1;
}
