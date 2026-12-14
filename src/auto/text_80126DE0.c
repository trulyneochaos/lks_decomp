// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80126508(void* p);
extern void fn_80126544(void* p);
extern void fn_8007C260(void* p, int v);
extern void fn_8012658C(void* p);
extern char lbl_8049F0B8[];
void* fn_80126DE0(void* p) {
    char* q = p;

    fn_80126508(q);
    *(char**)q = lbl_8049F0B8;
    fn_80126544(q + 0x10);
    fn_8007C260(q + 0x90, 0);
    fn_8012658C(q + 0x10);
    return q;
}
