// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct VObj802DF93C;
struct VTab802DF93C { char pad[0x48]; void (*f48)(struct VObj802DF93C *); };
struct VObj802DF93C { struct VTab802DF93C *vt; };
struct S802DF93C { char pad[0xc]; char state; char pad2[0x133]; struct VObj802DF93C sub; };

void fn_801C66E4(char *p);
void fn_802DF93C(char *self)
{
    self[0xc] = 2;
    fn_801C66E4(self + 0x140);
    (*(void (**)(char *))(*(char **)(self + 0x140) + 0x48))(self + 0x140);
}
