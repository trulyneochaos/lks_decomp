// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_8047BD0C[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
int fn_80282ECC(const char* p)
{
    int remaining = *(const int*)(p + 0x10) - *(const int*)(p + 0x14);

    if (remaining < 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047BD0C, 0x9d, lbl_8047BD0C + 0x62);
    }
    return remaining;
}
