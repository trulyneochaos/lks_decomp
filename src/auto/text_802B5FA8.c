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

