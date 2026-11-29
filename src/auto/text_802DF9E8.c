// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct VObj802DF9E8;
struct VTab802DF9E8 { char pad[0x48]; void (*f48)(struct VObj802DF9E8 *); };
struct VObj802DF9E8 { struct VTab802DF9E8 *vt; };
struct S802DF9E8 { char pad[0xd]; char state; char pad2[0x132]; struct VObj802DF9E8 sub; };
extern void fn_801C66E4(void *);
void fn_802DF9E8(char *self)
{
    self[0xd] = 2;
    fn_801C66E4(self + 0x140);
    (*(void (**)(void *))(*(char **)(self + 0x140) + 0x48))(self + 0x140);
}
