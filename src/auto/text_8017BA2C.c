// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned int fn_8016FEB0(void*);
void fn_801703C8(void*, void*);
void* fn_802B7884(void);
void* fn_802B795C(void);
void* fn_802B7A34(void);
void* fn_802B7B0C(void);
void* fn_802B7BE4(void);
void* fn_802B7CBC(void);
void* fn_802B7D94(void);
void* fn_802B7ED4(void);
void* fn_802B8078(void);
extern unsigned int jumptable_804A2C54[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8017BA2C(void* self, int count)
{
    unsigned int kind;
    void* value = 0;
    unsigned int i;
    if (count != 3)
        return 0;
    kind = fn_8016FEB0((char*)self + 8);
    fn_8016FEB0((char*)self + 0x10);
    value = 0;
    if (kind > 8) {
        i = 0;
    } else {
        switch (kind) {
        case 0: value = fn_802B7884(); break;
        case 1: value = fn_802B795C(); break;
        case 2: value = fn_802B7A34(); break;
        case 3: value = fn_802B7B0C(); break;
        case 4: value = fn_802B7BE4(); break;
        case 5: value = fn_802B7CBC(); break;
        case 6: value = fn_802B7D94(); break;
        case 7: value = fn_802B7ED4(); break;
        case 8: value = fn_802B8078(); break;
        }
    }
    fn_801703C8(self, value);
    return 1;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
