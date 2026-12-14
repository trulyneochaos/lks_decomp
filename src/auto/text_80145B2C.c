// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct VObj80145B2C VObj80145B2C;
struct VObj80145B2C { struct { char pad[0x28]; int (*f28)(VObj80145B2C *); } *vt; };
struct S80145B2C { char pad[0x10]; VObj80145B2C *obj; };
extern int lbl_80557800;
extern int fn_8014E8E0(int, short);
extern void fn_8014D73C(void);
