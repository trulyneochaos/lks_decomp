// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
typedef struct PMF_80193994 { int unk0; short delta; short idx; } PMF_80193994;
typedef struct Obj_80193994 { char pad[0x10]; int idx; } Obj_80193994;

extern char lbl_8046E7A4[];
extern void __ptmf_scall(void *, int, void *);
#pragma use_lmw_stmw on
extern "C" int fn_80193994(Obj_80193994 *self)
{
    typedef void (Obj_80193994::*Handler)();
    Handler handlers[5];
    Handler *src = (Handler *)lbl_8046E7A4;

    for (int i = 0; i < 5; i++)
        handlers[i] = src[i];
    (self->*handlers[self->idx])();
    return self->idx;
}
