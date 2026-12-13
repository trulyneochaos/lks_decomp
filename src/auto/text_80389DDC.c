// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804B1A78[];
extern char lbl_804B1A40[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
struct Unk80389DDC { char pad[0xd8]; unsigned char table[4][4]; };

unsigned char fn_80389DDC(struct Unk80389DDC* self, unsigned int idx)
{
    if (idx >= 0x10) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B1A78, 0xbf, lbl_804B1A40);
    }
    return self->table[idx >> 2][idx & 3];
}
