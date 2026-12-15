// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80493414[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
struct Unk8038AF94 { char pad[0xdc]; unsigned char table[8][2]; };

unsigned char fn_8038AF94(char* self, unsigned int idx)
{
    if (idx >= 0x10) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80493414, 0x200, lbl_80493414 + 0x130);
    }
    return *(unsigned char*)(self + 0xdc + (idx / 4) * 2 + idx % 4);
}
