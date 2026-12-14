// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
typedef struct PMF_80193994 { int unk0; short delta; short idx; } PMF_80193994;
typedef struct Obj_80193994 { char pad[0x10]; int idx; } Obj_80193994;

extern char lbl_8046E7A4[];
extern void __ptmf_scall(void *, int, void *);
void fn_80193994(Obj_80193994 *self)
{
    volatile char buf[0x38];
    PMF_80193994 *src = (PMF_80193994 *)lbl_8046E7A4;
    PMF_80193994 *dst = (PMF_80193994 *)buf;
    int i;

    for (i = 0; i < 5; i++)
        dst[i] = src[i];
    __ptmf_scall(self, 0, (char *)buf + self->idx * 0xc);
    self->idx = self->idx;
}
