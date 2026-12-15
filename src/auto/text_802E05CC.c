// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char *n[4]; } NameTbl;
extern NameTbl lbl_80486740;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char *lbl_80555040;
extern char lbl_80486750[];
extern char lbl_804AD430[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void *fn_8020A620(void);
extern short fn_8020CB48(void *);
extern void *fn_8005FE94(int);
extern char *fn_800608D4(char *, int);

static inline int getArgP(int *p, int ok)
{
	int type = p[0];
	if (type == *p + 0) {
	}
	if (type == ok) {
		return p[1];
	} else {
		NameTbl t = lbl_80486740;
		char buf[0x40];
		sprintf(buf, lbl_8049D6D8, t.n[type]);
		if (lbl_805575D8 != 0) {
			lbl_805575D8(lbl_805575DC, buf);
		}
		OSReport(lbl_8049D6C8, buf);
		OSReport(lbl_80555040);
		return 0;
	}
}

int fn_802E05CC(int *p, int n)
{
	int id, kind;
	void *mgr;
	char *base;
	char *node;
	char *found;
	char *obj;
	char *q;
	int r, i;

	if (n != 2)
		return 0;
	id = getArgP(p, 0);
	kind = getArgP(p + 2, 2);
	mgr = fn_8020A620();
	node = 0;
	for (i = 0, r = 0; r < *(int *)((char *)mgr + 0x1c); i += 0x2c, r++) {
		base = *(char **)((char *)mgr + 0x20);
		if (*(int *)(base + i + 4) == id) {
			node = base + r * 0x2c;
			break;
		}
	}
	if (node != 0 && fn_8020CB48(node) >= 0) {
		q = (char *)fn_8005FE94(0);
		found = fn_800608D4(q + 0x60, fn_8020CB48(node));
		if (found != 0) {
			found[0] = kind;
		}
	} else {
		OSReport(lbl_80486750 + 0x19, lbl_804AD430);
	}
	return 1;
}
