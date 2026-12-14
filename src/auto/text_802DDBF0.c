// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;

typedef void (*VFn)(void*);

typedef struct {
    u8 pad0[0x10];
    u32 unk_10;
    u32 unk_14;
    u8 pad18[0x4];
    u8 unk_1c;
    u8 pad1d[0x7];
    void* unk_24;
    u8 pad28[0xd];
    u8 unk_35;
    u8 pad36[0x108];
    u8 unk_13E;
    u8 unk_13F;
    u8 pad137[0x9];
    u32 unk_140;
    u8 pad144[0x10];
    u8 pad154[0x10dc];
    u8 unk_1230;
} Obj802DDBF0;

extern void fn_8019BAA0(void);
extern int fn_8019E1EC(void);
extern void fn_8017FA20(void);
extern int fn_801802D8(void);
extern void fn_802DDD28(void* self);
extern void fn_802DE2FC(void* self);
extern void fn_802DE4A0(void* self);
extern void fn_802DE61C(void* self);
extern void fn_802DE8C8(void* self);
extern void fn_802DEC3C(void* self);
extern void fn_802DEA28(void* self);
extern float fn_80072148(void);
extern void fn_8017FE34(void* self, void* p);
extern void fn_801C66E4(void* p);
void fn_802DDBF0(Obj802DDBF0* self)
{
    self->unk_1230 = 0;
    fn_8019BAA0();
    if (fn_8019E1EC() == 0) {
        fn_8017FA20();
        if (fn_801802D8() != 0) {
            self->unk_1230 = 1;
        }
    }
    fn_802DDD28(self);
    fn_802DE2FC(self);
    fn_802DE4A0(self);
    fn_802DE61C(self);
    fn_802DE8C8(self);
    fn_802DEC3C(self);
    if (self->unk_1230 == 0) {
        if (self->unk_1c != 0) {
            float f;
            self->unk_14++;
            f = fn_80072148();
            self->unk_35 = (u32)((float)self->unk_14 * f);
            if (self->unk_10 > self->unk_35) {
                if (self->unk_24 != 0) {
                    fn_8017FA20();
                    fn_8017FE34(self, self->unk_24);
                    self->unk_24 = 0;
                    fn_801C66E4(&self->unk_140);
                    ((VFn)(*(void***)&self->unk_140)[0x12])(&self->unk_140);
                }
            }
        }
    }
    fn_802DEA28(self);
}
