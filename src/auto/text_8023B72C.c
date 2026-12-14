// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void* fn_8023ABC4(void*, int);
short fn_8014CF6C(void*);
int fn_8014D380(void*, int);
unsigned fn_8014D818(void*);
int fn_8014D508(void*);
void fn_8014D324(void*, int, int);
extern char lbl_804774E8[];
void OSReport(const char*, ...);
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_8023B72C(char* self, int id)
{
    void* obj;
    if (*(int*)(self + 0x18C) >= 16) return *(int*)(self + 0x18C);
    obj = fn_8023ABC4(self, id);
    if (!obj) return *(int*)(self + 0x18C);
    if (fn_8014CF6C(obj) < 24) return *(int*)(self + 0x18C);
    if (fn_8014D380(obj, 1)) return *(int*)(self + 0x18C);
    if (fn_8014D818(obj) == 1) return *(int*)(self + 0x18C);
    if (!fn_8014D508(obj)) return *(int*)(self + 0x18C);
    *(short*)(self + *(int*)(self + 0x18C) * 20 + 0x4C) = id;
    fn_8014D324(obj, 1, 1);
    ++*(int*)(self + 0x18C);
    OSReport(lbl_804774E8 + 0x66, id, *(int*)(self + 0x18C));
    return *(int*)(self + 0x18C);
}
