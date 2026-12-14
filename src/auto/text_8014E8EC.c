// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80153EE0(short);
extern char* fn_8015371C(void);
extern int fn_80153EB4(char*, short);

typedef struct VTable {
    void* pad[10];
    short (*getIndex)(void* obj);
} VTable;


#pragma use_lmw_stmw on
int fn_8014E8EC(void** table, short id)
{
    char* obj;
    int index;

    if (fn_80153EE0(id) == 0) {
        return 0;
    }
    obj = fn_8015371C();
    if (fn_80153EB4(obj, id) == 0) {
        return 0;
    }
    index = (*(short (**)(char*))(*(char**)obj + 0x28))(obj);
    if (index < 0 || index >= 0x144) {
        return 0;
    }
    return (int)table[index];
}
