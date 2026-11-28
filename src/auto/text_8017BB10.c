// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
unsigned int fn_8016FEB0(void*);
void fn_801703C8(void*, void*);
void* fn_802B78C0(void);
void* fn_802B7998(void);
void* fn_802B7A70(void);
void* fn_802B7B48(void);
void* fn_802B7C20(void);
void* fn_802B7CF8(void);
void* fn_802B7DD0(void);
void* fn_802B7FA0(void);
void* fn_802B80F4(void);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8017BB10(void* self, int count)
{
    unsigned int kind;
    void* value;
    if (count != 2)
        return 0;
    kind = fn_8016FEB0((char*)self + 8);
    fn_8016FEB0((char*)self + 0x10);
    value = 0;
    switch (kind) {
    case 0: value = fn_802B78C0(); break;
    case 1: value = fn_802B7998(); break;
    case 2: value = fn_802B7A70(); break;
    case 3: value = fn_802B7B48(); break;
    case 4: value = fn_802B7C20(); break;
    case 5: value = fn_802B7CF8(); break;
    case 6: value = fn_802B7DD0(); break;
    case 7: value = fn_802B7FA0(); break;
    case 8: value = fn_802B80F4(); break;
    }
    fn_801703C8(self, value);
    return 1;
}
