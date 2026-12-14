// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct Owner { virtual void a(); virtual void b(); virtual int getId(); };
struct Slot { int type, value; };
struct Context { int pad[2]; Slot *slots; int unk; Owner *owner; };
union Handle { long long bits; struct { char *ptr; int tag; } data; };
extern "C" {
int fn_801336B4(Context *, int *);
int fn_80133804(Context *, int *);
void *fn_802BE78C();
extern float lbl_8055A898;
void fn_8004CCE0(float *, float, float, float);
long long fn_802BF788(void *, short, int, short);
int fn_802BE85C(void *);
void *fn_8014A978();
void *fn_8014B214(void *, short);
void fn_8014A618(void *, void *);
}
