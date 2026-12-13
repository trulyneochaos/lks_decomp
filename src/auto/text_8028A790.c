// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_8047CF68[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
void fn_8028A790(int self, int *data)
{
    if (data == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047CF68, 0x7c, lbl_8047CF68 + 0x170);
    }
    if (*data != 0x494e464f) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047CF68, 0x7f, lbl_8047CF68 + 0x19a);
    }
    *(int **)(self + 0x28) = data + 2;
}
