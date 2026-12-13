// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_80497FB0[];
extern const char lbl_80497F88[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *message, ...);
void **fn_8012C2A0(void **buffer, void *address)
{
    *buffer = address;
    if ((unsigned long)address & 31) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497FB0, 0x154, lbl_80497F88);
    }
    return buffer;
}
