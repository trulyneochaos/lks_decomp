// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma global_optimizer off
extern void fn_802D52A8(void*);
extern void fn_802D4F8C(void*, void*);
extern void fn_802D512C(void*);
extern int fn_802D5294(void*);
#pragma global_optimizer off
int fn_802E5448(char* self)
{
    int ready;
    switch (*(int*)(self + 8)) {
    case 0:
        *(int*)(self + 8) = 1;
        break;
    }
    switch (*(int*)(self + 0x10)) {
    case 0:
        fn_802D52A8(self + 0x258);
        fn_802D4F8C(self + 0x258, self + 0x6c0);
        fn_802D512C(self + 0x258);
        *(int*)(self + 0x10) = 1;
        break;
    case 1:
        if (fn_802D5294(self + 0x258))
            *(int*)(self + 0x10) = 2;
        break;
    }
    ready = 0;
    if (*(unsigned*)(self + 8) == 1 && *(unsigned*)(self + 0x10) == 2)
        ready = 1;
    return ready;
}
#pragma global_optimizer reset
