// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned int fn_8016FEB0(void*);
void fn_801703C8(void*, void*);
void* fn_802B7910(void);
void* fn_802B79E8(void);
void* fn_802B7AC0(void);
void* fn_802B7B98(void);
void* fn_802B7C70(void);
void* fn_802B7D48(void);
void* fn_802B7E20(void);
void* fn_802B7FF0(void);
void* fn_802B8174(void);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8017BBF4(void* self, int count)
{
    unsigned int kind;
    void* value;
    if (count != 2)
        return 0;
    kind = fn_8016FEB0((char*)self + 8);
    fn_8016FEB0((char*)self + 0x10);
    value = 0;
    switch (kind) {
    case 0: value = fn_802B7910(); break;
    case 1: value = fn_802B79E8(); break;
    case 2: value = fn_802B7AC0(); break;
    case 3: value = fn_802B7B98(); break;
    case 4: value = fn_802B7C70(); break;
    case 5: value = fn_802B7D48(); break;
    case 6: value = fn_802B7E20(); break;
    case 7: value = fn_802B7FF0(); break;
    case 8: value = fn_802B8174(); break;
    }
    fn_801703C8(self, value);
    return 1;
}
