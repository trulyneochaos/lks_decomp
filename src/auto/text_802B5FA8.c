// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;

typedef struct {
    u8 pad[0x13D0];
    u16 unk13D0;
    u16 unk13D2;
    u16 unk13D4;
    u16 unk13D6;
    u16 unk13D8;
    u16 unk13DA;
    u16 unk13DC;
    u16 unk13DE;
    u16 unk13E0;
} Blob;

typedef struct {
    Blob* unk0;
} Self;

typedef struct {
    Blob* unk0;
    void* unk4;
    void* unk8;
    void* unkC;
    void* unk10;
    void* unk14;
    void* unk18;
    void* unk1C;
    u16 unk20[4];
    u16 unk28[4];
} Quad;

extern void fn_802B60F8(void* self, const char* msg, int mode);
void fn_802B5FA8(void* self, const char* msg)
{
    fn_802B60F8(self, msg, 0);
}

void fn_802B5FB0(void* self, const char* msg)
{
    fn_802B60F8(self, msg, 1);
}

extern void fn_802B60F8(void* self, const char* msg, int mode);
void fn_802B5FB8(void* self, const char* msg)
{
    fn_802B60F8(self, msg, 0);
}

int fn_802B5FC0(void* self_, int id)
{
    u8* self = self_;
    int i;

    for (i = 0; i < 5; i++) {
        Blob* b = *(Blob**)self;
        if (b->unk13D2 == 0 || b->unk13D4 == 0xFFFF)
            continue;
        if (*(u16*)(self + i * 8 + 8) != (u16)id)
            continue;
        return *(u16*)((u8*)b + i * 0x18 + 0x13D0);
    }
    return -1;
}

void fn_802B60F8(void* self_, const char* msg, int mode)
{
    Self* self = self_;
    int i;

    for (i = 0; i < 5; i++) {
        if (*(u16*)((u8*)self->unk0 + i * 0x18 + 0x13D2) != 0 && *(u16*)((u8*)self->unk0 + i * 0x18 + 0x13D0) == (u16)msg) {
            u8* base = (u8*)self + i * 8;
            (void)mode;
            *(u16*)((u8*)self->unk0 + i * 0x18 + 0x13D2) = 0;
            *(u16*)((u8*)self->unk0 + i * 0x18 + 0x13D4) = 0;
            *(u16*)((u8*)self->unk0 + i * 0x18 + 0x13D6) = 0;
            *(u16*)((u8*)self->unk0 + i * 0x18 + 0x13D8) = 0;
            *(u16*)((u8*)self->unk0 + i * 0x18 + 0x13DA) = 0;
            *(u16*)((u8*)self->unk0 + i * 0x18 + 0x13DC) = 0;
            *(u16*)((u8*)self->unk0 + i * 0x18 + 0x13DE) = 0;
            *(u16*)((u8*)self->unk0 + i * 0x18 + 0x13E0) = 0;
            *(u16*)((u8*)self->unk0 + i * 0x18 + 0x13D0) = 0;
            *(u8*)(base + 0xA) = 0;
            *(u16*)(base + 4) = 0;
            *(u16*)(base + 6) = 0;
            *(u16*)(base + 8) = 0xFFFF;
            return;
        }
    }
}

