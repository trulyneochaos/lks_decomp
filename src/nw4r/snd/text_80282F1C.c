// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_8047BD0C[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
void fn_80282F1C(int self, int key)
{
    if (key == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047BD0C, 0xac, lbl_8047BD0C + 0x84);
    }
    if (*(int*)(self + 0x4) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047BD0C, 0xad, lbl_8047BD0C + 0xaa);
    }
    *(int*)(self + 0x4) = key;
}
