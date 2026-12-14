// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
typedef struct { int n[4]; } NameTbl;
extern const NameTbl lbl_80486740;
extern void (*lbl_805575D8)(void *, char *);
extern int lbl_805575DC;


void fn_80180AB8(void *self, unsigned char v);
void sprintf(char *buf, const char *fmt, ...);
void OSReport(const char *fmt, ...);

#pragma global_optimizer off
int fn_802E1A40(int *self)
{
	int type;
	char buf[0x10];
	NameTbl t;

	if (self[0] == 0) {
		return self[1];
	}
	type = self[0];
	t = lbl_80486740;
	sprintf(buf, lbl_8049D6D8, t.n[type - 1]);
	if (lbl_805575D8 != 0) {
		lbl_805575D8((void *)lbl_805575DC, buf);
	}
	OSReport(lbl_8049D6C8, buf);
	OSReport(lbl_80555040);
	fn_80180AB8((void *)fn_8017FA20(), 0);
	return 1;
}
#pragma global_optimizer reset
