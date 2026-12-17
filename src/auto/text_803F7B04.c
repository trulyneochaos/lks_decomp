extern unsigned char _speakerVolume;
extern unsigned char btm_sec_execute_procedure(unsigned char *);
extern const char lbl_804CAE00[];
typedef void (*BtmSecCb)(unsigned char *, void *, unsigned char);
extern void btm_process_inq_complete(unsigned char status);
extern void btm_process_remote_name(unsigned char *, unsigned char *, unsigned short, unsigned char);
extern void btm_acl_role_changed(unsigned char, unsigned char *, unsigned char);
int l2c_link_hci_qos_violation(unsigned short id);
void l2c_link_role_changed(void *id, unsigned char value);
void l2c_pin_code_request(void *key);


// WUD.c: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_803D0CAC.c
#pragma push
typedef struct S402F60 { unsigned char used; unsigned char x1[0xf]; unsigned char st; unsigned char x2[3]; unsigned short a; unsigned short b; unsigned char x3[0x1c]; } S402F60;
typedef struct E402F60 { unsigned char pad; unsigned char a : 2; unsigned char f : 1; unsigned char b : 5; } E402F60;
extern char *sdpu_find_ccb_by_cid(unsigned int);
extern char lbl_804CE3E8[];
extern char lbl_804CE420[];
extern void sdp_disc_server_rsp(int);
extern void sdp_server_handle_client_req(int);
extern unsigned char hd_cb[];
extern const char lbl_804CB708[];
extern const char lbl_804CB720[];
extern const char lbl_804CB738[];
extern unsigned short L2CA_ConnectReq(int, void *);
extern void hidd_pm_set_now(void *);
extern unsigned char rfc_cb[];
extern void rfcomm_l2cap_if_init(void);
extern unsigned char *port_find_mcb_dlci_port(unsigned char *, unsigned int);
extern void rfc_port_sm_execute(int, int, int);
extern int _initialized;
extern unsigned char _sensorBarPos;
extern unsigned char _wcb[];
extern char lbl_804D108C[];
extern int rfc_alloc_multiplexer_channel(int, int);
extern void L2CA_ConnectRsp(int, int, int, int, int);
extern char lbl_804CD468[];
extern void rfc_mx_sm_state_idle_8040BD78(void*, int, unsigned short*);
extern void rfc_mx_sm_state_wait_conn_cnf(void*, int, unsigned short*);
extern void rfc_mx_sm_state_configure_8040C148(void*, int, unsigned short*);
extern void rfc_mx_sm_sabme_wait_ua_8040C270(void*, int, unsigned short*);
extern void rfc_mx_sm_state_wait_sabme(void*, int, unsigned short*);
extern void rfc_mx_sm_state_connected_8040C504(void*, int, unsigned short*);
extern void rfc_mx_sm_state_disc_wait_ua_8040C61C(void*, int, unsigned short*);
extern unsigned char lbl_804CDAE8[];
extern void rfc_port_sm_state_closed_8040CA08(void);
extern void rfc_port_sm_sabme_wait_ua_8040CB7C(void);
extern void rfc_port_sm_orig_wait_sec_check_8040CED4(void);
extern void rfc_port_sm_term_wait_sec_check_8040CD18(void);
extern void rfc_port_sm_opened_8040D024(void);
extern void rfc_port_sm_disc_wait_ua_8040D210(void);
extern void rfc_check_send_cmd(unsigned char *, int);
struct s805572A0 { unsigned short a; unsigned short b; };
void L2CA_DataWrite(unsigned short, void *);
void *sdp_conn_originate(int, int, int);
void fn_80444378(void *);
extern unsigned char lbl_804D2FD8[];
void ControllerCallback__Q210homebutton10ControllerFll(int, int);
int isPlaying__Q210homebutton9RemoteSpkCFl(unsigned char *, int);
int isPlayingId__Q210homebutton9RemoteSpkCFli(void *, int, int);
int WPADGetInfoAsync(int, int, void (*)(int, int));
extern void PORT_FlowInd(unsigned char *, int, int);
extern void PORT_DlcEstablishCnf(unsigned char *, unsigned int, int, int);
extern const char *lbl_804D2268[];
#define lbl_804D2268 (lbl_804D2268[0])
extern unsigned char *fn_80434D60(void);
extern void fn_804361B0(void *, void *);
extern int fn_8043C6CC(void *);
extern void __CtrlMsgInt(int, int, int, int, int, unsigned long, void *, int, int, int);
extern void OSRegisterShutdownFunction(void *);
extern int WUDInit(void);
extern void __dl__FPv(void *);
extern void WPADiExcludeButton(void *);
extern void WPADiCopyOut(void *);
extern void (*__a1_input_reports_array[])(void *, unsigned char *);
extern void WUD_DEBUGPrint(const char *, ...);
extern const char lbl_804D09C4[];
extern void WPADiInitSub(void);
extern unsigned char _regShutdown;
extern int _startup, _initialized, _recFlag, _recCnt;
extern unsigned char ShutdownFunctionInfo[];
extern void fn_804357A8(void);
extern const char lbl_804CD2E8[];
extern const char lbl_804CD48C[];
extern void port_rfc_closed(void *, int);
extern const char lbl_804CD4A0[];
extern void rfc_release_multiplexer_channel(void *);
extern void RFCOMM_StartRsp(void *, unsigned short);
extern const float lbl_804959D4[];
extern unsigned char lbl_804CA4BC[];
typedef struct {
    unsigned char flags[8];
    unsigned char firstAlarm[4][0x30];
    unsigned char secondAlarm[4][0x30];
    unsigned char *entries[4];
} StateAlarmTable;
extern unsigned char sBatteryFlag__Q210homebutton10Controller[];
extern unsigned char* _wpdcb[];
extern unsigned char _dev_handle_index[];
extern const char lbl_804CEF28[];
extern const char lbl_804CEF40[];
extern int WPADiHIDParser();
extern const char lbl_804D0A30[];
extern const char lbl_804D1074[];
extern const char lbl_804D0A58[];
extern unsigned int __THPLCWork512[];
extern unsigned int __THPLCWork672[];
extern const char* __THPVersion;
extern int __THPInitFlag;
extern void __mtspr(int, unsigned int);
unsigned char* BTM_InqDbRead(unsigned char*);
extern unsigned char btu_cb[];
extern void btm_sec_conn_req(void*, void*);
extern void btm_sco_conn_req(void*, void*);
extern void gap_btm_cback0(int);
extern void gap_btm_cback1(void);
extern void gap_conn_init(void);
extern void btm_chg_all_acl_pkt_types(int);
extern void btsnd_hcic_reject_esco_conn(unsigned char *p, unsigned char *k, unsigned char c);
extern char lbl_804CA5A8[];
extern void btsnd_hcic_reject_conn(unsigned char *p, unsigned char *k, unsigned char c);
extern void btsnd_hcic_accept_conn(unsigned char *p, unsigned char *k, unsigned char c);
int btsnd_hcic_add_SCO_conn(int a, unsigned short b);
extern void btm_cback_803FD850(int, int);
extern unsigned char lbl_804C9738[];
extern unsigned char btm_cb[];
extern unsigned char lbl_80557438[];
extern int memcmp(void*, void*, int);
extern char lbl_804CA8A8[];
extern int btsnd_hcic_reset(void);
extern int btsnd_hcic_read_local_features(void);
extern void btsnd_hcic_change_name(void*, void*);
extern unsigned char lbl_804C90A0[];
extern void bta_dm_search_timer_cback(void);
extern void bta_dm_discover_next_device(void);
extern unsigned char bta_sys_cb[];
extern void bta_hh_co_data(int, void*, int, int, int, int);
extern char bta_hh_reg;
extern void btm_sec_init(int);
extern void btm_sco_init(void);
extern unsigned int btm_esco_defaults[];
typedef struct { unsigned int a, b, c, d; } Q4;
typedef struct { unsigned int x, y; } Q2;
typedef struct { short id; char pad[6]; unsigned char b8; char pad2[0x27]; int f30; } Msg34;
typedef struct { int unk0, unk4, unk8, unkC; } TRKSerialHandler;
extern unsigned char* lbl_80557410;
extern unsigned char appl_trace_level;
extern unsigned char bta_dm_cb[];
extern unsigned char bta_hh_cb[];
extern unsigned char btm_cb[];
extern unsigned char lbl_804C9354[];
extern unsigned char HID_HostDeregister(void);
extern unsigned char HID_HostCloseDev(unsigned int);
extern void bta_hh_sm_execute(void* a, int b, void* c);
extern void bta_hh_start_sdp(void* a, void* b);
typedef struct S805448F4 {
    unsigned char pad[0x72];
    unsigned char b72;
    unsigned char pad73;
    unsigned char t74[8];
    void (*cb)(void);
} S805448F4;
extern unsigned char lbl_8055F748;
typedef struct {
    unsigned char pad0[0x31];
    unsigned char conn;
    unsigned char pad32[2];
    unsigned short unk34;
    unsigned char pad36[4];
    unsigned short unk3a;
    unsigned char pad3c[0x18];
    unsigned short unk54;
    unsigned char pad56[2];
    int unk58;
    unsigned char pad5c[0xc0];
} Slot80544C58;
typedef struct {
    Slot80544C58 slots[5];
    unsigned char pad58c[0x38];
    void (*cb)(void*);
} Global80544C58;
typedef struct {
    unsigned char b0;
    unsigned char pad[7];
    unsigned short w8;
} Msg80544C58;
typedef struct {
    unsigned char pad[0x10];
    unsigned int unk10;
} P80544C58;
#define G80544C58 ((Global80544C58*)btm_cb)
typedef struct {
    unsigned char pad0[0x1934];
    unsigned char (*conn_req_cb)(void *, void *);
    unsigned char pad1938[0x42];
    unsigned char sec_req_enable;
    unsigned char pad197b[0xe39];
    unsigned char req_bda[6];
    unsigned char req_dc[3];
    unsigned char pad27bd[3];
    unsigned char trace_level;
} BtmCb80544C58;
#define BTM_CB ((BtmCb80544C58*)btm_cb)
void btm_inq_db_reset(void);
void btm_discovery_db_reset(void);
void btm_acl_device_down(void);
void btm_db_reset(void);
extern unsigned char bta_dm_reg;
extern unsigned char bta_dm_search_reg;
extern unsigned char lbl_804C9080[];
extern unsigned char lbl_804C9708[];
void L2CA_SetIdleTimeoutByBdAddr(int, int);
void bta_sys_disable(void);
void* GKI_getpoolbuf(int);
void btsnd_hcic_write_scan_enable(void*, int);
void BTM_SendHciReset(void (*)(void));
int L2CA_SetIdleTimeout(int, int, int);
extern unsigned char lbl_804CC228[];
extern unsigned char lbl_80552988[];
extern unsigned char gap_cb[];
extern unsigned char lbl_804CB040[];
void gap_connect_ind(void);
void gap_connect_cfm(void);
void gap_config_ind(void);
void gap_config_cfm(void);
void gap_disconnect_ind(void);
void gap_data_ind(void);
void gap_congestion_ind(void);
void btu_hcif_send_cmd();
extern void GKI_enqueue(void *, void *);
extern void bte_hcisu_send(void *, int);
void bta_dm_reset_complete(void);
void SDP_InitDiscoveryDb(void*, int, int, void*, int, int);
void btsnd_hcic_write_inqscan_type(void*, int);
void BTM_SetDiscoverability(int, int, int);
void BTM_SetConnectability(int, int, int);
void bta_dm_disable_pm(void);
unsigned short BTM_GetNumAclLinks(void);
void bta_dm_disable_conn_down_timer_cback(void);
int btm_remove_acl(void*);
void bta_dm_disable_timer_cback(void);
void ptim_init(void*, int, unsigned char);
extern void (*bta_dm_action[])(unsigned short*);
extern unsigned char bta_dm_st_table[];
extern unsigned char bta_dm_conn_srvcs[];
extern unsigned char* lbl_805573F0;
extern void btsnd_hcic_write_dev_class(void*, void*);
extern void bta_dm_pm_cback(void);
extern void bta_dm_pm_btm_cback(unsigned char*, unsigned char, unsigned short, unsigned char);
extern int BTM_PmRegister(int, void*, void*);
extern void bta_dm_pm_set_mode(void*, int);
extern unsigned char l2cb[];
extern void *fn_8044A080(void *, int);
extern void *fn_8044A060(void *, void *);
extern void fn_80449FF4(void *, void *);
extern unsigned char __vt__Q310homebutton3gui7Manager[];
extern void __dt__Q46nw4hbm2ut6detail12LinkListImplFv(void *, int);
extern void fn_80444338(void *, int);
extern int ARCFastOpen(unsigned int *, int, unsigned int *);
extern int ARCGetStartAddrInMem(unsigned int *);
extern unsigned int ARCGetLength(const unsigned int *);
extern int ARCClose(void);
extern const char *lbl_804D2308[];
extern const char *lbl_804D2C08[];
extern const char lbl_804CB8B4[];
extern int L2CA_DisconnectReq(void *);
extern const char lbl_804CBD00[], lbl_804CBD34[];
extern unsigned char *l2cu_find_rcb_by_psm(int);
extern const char lbl_804CBFB0[], lbl_804CBFD0[];
extern unsigned char *port_find_mcb_dlci_port(unsigned char *, unsigned int);
extern void PORT_LineStatusInd(unsigned char *, unsigned int, unsigned int);
extern void rfc_send_rls(unsigned char *, unsigned int, int, unsigned int);
extern void rfc_port_timer_stop(unsigned char *);
extern void rfc_send_fcon(unsigned char *, int);
extern void PORT_FlowInd(unsigned char *, int, int);
extern void rfc_send_fcoff(unsigned char *, int);
extern void rfc_send_buf_uih(unsigned char *, int, unsigned char *);
extern void *l2cu_find_ccb_by_cid(int, void *);
extern void l2c_csm_execute(void *, int, void *);
extern unsigned char lbl_804CA218[];
extern unsigned char lbl_804CA258[];
extern void btsnd_hcic_write_page_tout(void*, int);
extern void btsnd_hcic_write_pagescan_type(void*, int);
extern void btsnd_hcic_write_inquiry_mode(void*, int);
extern unsigned char btsnd_hcic_rmt_name_req_cancel(void*);
extern unsigned char lbl_804CA49C[];
void ptim_timer_update(void*);
void GKI_remove_from_timer_list(void*, int);
void ptim_stop_timer(void*, int);
void WUDiInitSub(void);
void WUDGetAllocatedMemSize(void);
typedef struct S80540EC0 {
    int w0;
    int pad[3];
    unsigned char b10, b11, b12, b13;
    int pad2[3];
    void (*cb)(int, int);
    int pad3;
    unsigned char b28, b29;
    unsigned char pad4[2];
    unsigned short w34;
    unsigned char pad5[2];
    unsigned char b38;
} S80540EC0;
extern S80540EC0 usb;
extern unsigned char uusb_g_usb_devid_found;
extern unsigned char uusb_g_trace_state_initialized;
extern unsigned char hcisu_h2_cb[];
void UUSB_Register(void *);
void UUSB_Open(void *, void (*)(void));
void hcisu_h2_usb_cback(int, signed char);
void bta_usb_close_evt(int);
void UUSB_Close(void);
void UUSB_Unregister(void);
void hcisu_h2_send_msg_now(void *, int);
typedef struct S80544C58Entry {
    unsigned short id;
    unsigned char pad0[0x108];
    unsigned short w10a;
    unsigned short w10c;
    unsigned char pad2[0xa];
    unsigned char b118;
    unsigned char enabled;
    unsigned char pad3[2];
} S80544C58Entry;
extern unsigned char btm_cb[];
extern void OSCreateAlarm(void *);
extern long long OSGetTime(void);
extern unsigned int OS_BUS_CLOCK_SPEED;
extern unsigned int OS_BUS_CLOCK;
extern void OSSetPeriodicAlarm(void *, long long, long long, void *);
extern char lbl_804CCCC4[];
extern char *l2cu_find_lcb_by_bd_addr(void *);
extern char *l2cu_find_lcb_by_handle(unsigned short);
extern void l2c_csm_execute(void *, int, void *);
extern void l2cu_release_lcb(void *);
extern int l2cu_find_lcb_by_state(int);
extern void l2cu_create_conn(void);
extern int l2c_link_hci_disc_comp(unsigned short, int);
extern void rfc_port_timer_start(unsigned char *, int);
extern void* memcpy(void*, const void*, unsigned long);
extern void* memset(void*, int, unsigned long);
extern void TRK_memcpy(void *, const void *, unsigned long);
extern void* btm_read_trusted_mask(void*);
extern void BTM_SecBond(void*, int, void*, void*);
extern void BTM_PINCodeReply(void*, int, int, void*, void*);
extern void BTM_ClearInqDb(int);
extern void BTM_StartInquiry(void*, void*, void*);
extern void bta_dm_inq_results_cb(unsigned char*);
extern void bta_dm_inq_cmpl_cb(unsigned char*);
extern void BTM_DeviceAuthorized(void*, int, void*);
extern unsigned char bta_service_id_to_btm_srv_id_lkup_tbl[];

extern int __SCF1(void*, char*, int);
extern int strcmp(const char*, const char*);
extern char lbl_805573C8[4];
extern char lbl_805573D0[4];
extern unsigned char ProductAreaAndStringTbl[];
extern unsigned char ProductGameRegionAndStringTbl[];
typedef struct {
    void (*f0)(int, int, int);
    void (*f1)(void*);
    void (*f2)(void);
} CbTable;
extern CbTable* p_hcisu_if;
extern void* p_hcisu_cfg;
extern int WUDStopSyncSimple(void);
extern void GKI_send_msg(int, int, int);
extern void ptim_start_timer(void*, int, int, int);
extern int __ntd_get_allocated_mem_size(void);
typedef struct OSContext { unsigned char data[0x2c8]; } OSContext;
extern void OSClearContext(OSContext *context);
extern void OSSetCurrentContext(OSContext *context);
extern int OSDisableInterrupts(void);
extern int OSRestoreInterrupts(int level);
typedef struct {
    char gpr;
    char fpr;
    char reserved[2];
    char *input_arg_area;
    char *reg_save_area;
} __va_list_struct;
typedef __va_list_struct va_list[1];
extern void __builtin_va_info(void *);
extern unsigned char s_usb_log;
extern unsigned char s_usb_err;
extern char lbl_80557480[4];
extern char lbl_804CE658[];
extern void vprintf(const char *, va_list);
#define va_start(ap, fmt) ((void)fmt, __builtin_va_info(&ap))
extern char lbl_80542F20[];
extern char lbl_80557418[];
extern void vsprintf(char *, const char *, va_list);
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void btu_task_msg_handler(void);
extern char __BTUInterruptHandlerStack[];
extern void OSSwitchFiber(void (*)(void), void *);
extern int _bte_app_info;
extern char _bte_alarm[];
extern void OSCancelAlarm(void *);
extern void bte_hcisu_close(void);
extern void GKI_shutdown(void);
extern unsigned char ConfBuf_805103A0[];
extern unsigned char gki_cb[];
extern unsigned char bta_sys_cb[];
extern void WUDRegisterAllocator();
extern unsigned char btu_count;
extern int execute_btu;
extern int _btu_g_count;
extern int _btu_last_timer_tick;
extern void btu_init_core(void);
extern void BTE_InitStack(void);
extern void bta_sys_init(void);
extern void GKI_add_to_timer_list(void*, void*);
typedef struct LNode LNode;
struct LNode {
    LNode* next;
    int pad[2];
    int count;
};
typedef struct LHead {
    LNode* first;
    int unk_4;
    int total;
} LHead;
extern void* memset(void*, int, unsigned long);
extern void gki_buffer_init(void);
extern void gki_timers_init(void);
extern int OSEnableInterrupts(void);
extern char Control_80510200[];
extern int SCReplaceIntegerItem(void *, unsigned int, unsigned int);
void CloseCallbackFromReloadError(void);
extern void IUSB_CloseDeviceAsync(int, void (*)(void), int);
extern void WUDStartFastSyncSimple(void);
extern void uusb_CloseDeviceCB(char);
extern int BTM_CancelRemoteDeviceName(void);
extern void* bta_sys_sendmsg(void* p);
extern void BTM_ClearInqDb(int);
extern int BTM_IsInquiryActive(void);
extern void BTM_CancelInquiry(void);
int GKI_get_taskid(void);
extern void GKI_disable(void);
extern void GKI_enable(void);
extern void FinishFromReload(void);
extern int s_fd;
extern char USER_DIR_LIST[];
extern void fn_803E5770(void);
extern int fn_803E0370(int, int*, int*, void (*)(void), int*);
extern void *memmove(void *dst, const void *src, unsigned long n);
extern unsigned short _dev_handle_queue_size[];
void fn_803E3988(int result, void* block);
extern unsigned long IPCGetBufferLo(void);
extern unsigned long IPCGetBufferHi(void);
extern void IPCSetBufferLo(int);
extern int iosCreateHeap(void *base, unsigned int size);
extern int hid_8055727C;
extern int __ios_Ipc2(void *request, int (*callback)(int, void *));
extern unsigned char bUseSerialIO[];
extern unsigned char gRecvCB[];
extern int DBQueryData(void);
extern int DBRead(unsigned char *buf, int len);
extern void CircleBufferWriteBytes(void *table, unsigned char *buf, int len);
extern void DBInitComm();
extern void CircleBufferInitialize(void *p, void *buf, int size);
extern unsigned char gRecvBuf[];
extern void MWInitializeCriticalSection(void *p);

typedef void (*EXICallback)(int chan, OSContext *context);

typedef struct EXIControl {
    EXICallback exiCallback;
    EXICallback tcCallback;
    EXICallback extCallback;
    unsigned int state;
    int immLen;
    unsigned char *immBuf;
    unsigned int dev;
    unsigned int id;
    int idTime;
    int items;
    struct {
        unsigned int dev;
        EXICallback callback;
    } queue[3];
} EXIControl;

extern int __ieee754_rem_pio2(double, double *);
extern double __kernel_cos(double, double);
extern double __kernel_sin(double, double, int);
extern double __kernel_tan(double, double, int);
extern unsigned char __WPADiManageHandlerStack[];
extern void WPADiManageHandler(void);
extern int OSSwitchFiberEx(void *, void *, int, int, void (*)(void), void *);
extern unsigned char lbl_80558380;
extern void LogMsg(const char*, ...);
typedef struct TRKEvent {
    int type;
    unsigned int id;
    int bufferId;
} TRKEvent;

typedef struct TRKEventQueue {
    int mutex;
    int count;
    int head;
    TRKEvent events[2];
    unsigned int nextId;
} TRKEventQueue;

extern TRKEventQueue gTRKEventQueue;
extern void fn_80433A70(void *self, int index);
extern void TRKReleaseBuffer(int bufferId);
extern int TRKReleaseMutex(int *mutex);
extern int TRKAcquireMutex(int *mutex);
extern void TRK_memcpy(void *destination, const void *source, unsigned long size);
extern void *lbl_804D226C;
extern int MEMAllocFromAllocator(void *object, int value);
extern void TRK_board_display(const char *message);
extern void TRK_memset(void *dst, int value, unsigned long size);
extern unsigned int g_CurrentSequence[];
static inline unsigned int trk_next_id(unsigned int *p)
{
    unsigned int id = *p;
    *p = id + 1;
    return id;
}
typedef struct WUDBuf {
    unsigned char pad0[4];
    int inUse;
    unsigned char rest[0x888];
} WUDBuf;

extern WUDBuf gTRKMsgBufs[3];
extern int TRKGetFreeBuffer(int *bufferId, void **buffer);
extern int TRKAppendBuffer_ui8(void *buffer, const void *data, unsigned long length);
extern int TRKRequestSend(void *buffer, int *bufferId, int a, int b, int c);
extern void *TRKGetBuffer(int bufferId);
extern int TRKWriteUARTN(const void *data, unsigned long length);
#pragma fp_contract off

typedef struct DBCommTable {
    void (*unk_0x0)(void *arg0, void *arg1);
    int (*unk_0x4)(struct DBCommTable *table);
    void (*unk_0x8)(void);
    int (*unk_0xC)(struct DBCommTable *table);
    int (*unk_0x10)(void *arg0, int arg1);
    int (*unk_0x14)(void);
    void (*unk_0x18)(struct DBCommTable *table);
    void (*unk_0x20)(void);
    void (*unk_0x24)(void);
} DBCommTable;

extern DBCommTable gDBCommTable;
extern volatile unsigned char TRK_Use_BBA;

typedef struct WUDBufRing {
    unsigned char pad[8];
    unsigned long head;
    unsigned long tail;
    unsigned char buf[0x880];
} WUDBufRing;

typedef struct TRKNode {
    void *unk_0x0;
    void *unk_0x4;
} TRKNode;

typedef struct TRKNodeList {
    void *unk_0x0;
    void *unk_0x4;
    unsigned short unk_0x8;
    unsigned short unk_0xA;
} TRKNodeList;

#pragma dont_inline on

extern unsigned int _current_locale[];
int strcasecmp(const signed char* left, const signed char* right);

double __kernel_sin(double x, double y, int iy);

double copysign(double x, double y);

double cos(double x);

#pragma dont_inline reset
#pragma fp_contract on

double frexp(double x, int *exp);

double modf(double x, double *integer);

double sin(double x);

double tan(double x);

void fn_803D4D30(void);

void fn_803D4D34(void);

void fn_803D4D38(void);

void fn_803D4D3C(void);

void fn_803D4D40(void);

void pow(void);

extern double __ieee754_sqrt(double);

void fn_803D4F90(void);

double sqrt(double x);

extern void (*IsTRKConnected[])(void);
extern unsigned char gTRKCPUState[];
extern unsigned char gTRKStepStatus[];
extern EXIControl Ecb_8050D4D0[];
extern unsigned int __OSMaskInterrupts(unsigned int);
extern unsigned int __OSUnmaskInterrupts(unsigned int);
extern int __OSGetInterruptHandler(int);
#pragma scheduling off
void SetExiInterruptMask(int chan, EXIControl *exi);
#pragma scheduling reset
extern int EXIImm(int chan, void *buffer, int length, int mode, EXICallback callback);
extern int EXISync(int chan);
int EXIImmEx(int chan, char *bytes, int length, int mode);

#pragma scheduling off
#pragma opt_propagation off
int EXIDma(int chan, void *buffer, int length, int mode, EXICallback callback);
#pragma opt_propagation reset
#pragma scheduling reset
extern void SetExiInterruptMask(int chan, EXIControl *exi);
#pragma scheduling off
#pragma dont_inline on
EXICallback EXISetExiCallback(int chan, EXICallback callback);
#pragma dont_inline reset
#pragma scheduling reset
extern unsigned long lbl_805541B0[8];
#pragma scheduling off
void EXTIntrruptHandler(short interrupt, OSContext *context);
#pragma dont_inline on
int EXILock(int chan, unsigned int dev, EXICallback unlockedCallback);
int EXIUnlock(int chan);
#pragma dont_inline reset
extern int EXIGetID(int, unsigned int, unsigned int *);
extern void OSRegisterVersion(const char *);
extern void SISetSamplingRate(void *);
extern void SIInterruptHandler(int, void *);
extern void __OSSetInterruptHandler(int, void (*)(int, void *));
extern unsigned int SIGetType(int);
extern int OSRestoreInterrupts(int);
extern const char *__SIVersion;
extern int Si_804C87B8[];
extern int Packet_8050D590[][8];
extern int MEMAllocFromExpHeapEx(void *, int, int);
void UnlockedHandler(int chan, void *context);

void SIInit(void);

unsigned int SISetXY(unsigned int x, unsigned int y);

extern unsigned char Alarm[];
extern int __SITransfer(int, int, int, int, int);
int AlarmHandler(void *p);

#pragma optimize_for_size reset
#pragma scheduling reset
extern unsigned long SamplingRate_805582A8;
void SISetSamplingRate(void* p);
void SIRefreshSamplingRate(void);

void TRKDestructEvent(TRKEvent *event);

void TRKConstructEvent(TRKEvent *event, int type);

int TRKPostEvent(const TRKEvent *event);

int TRKGetNextEvent(TRKEvent *event);

int TRKInitializeEventQueue(void);

void TRKNubWelcome(void);

int TRKTerminateNub(void* arg);

int TRKMessageSend(unsigned char *self);

int TRKAppendBuffer_ui8(void *ring, const void *src, unsigned long n);

int TRKReadBuffer(WUDBufRing *ring, void *src, unsigned long len);

int TRKAppendBuffer(unsigned char *self, unsigned char *data, unsigned int len);

int TRKSetBufferPosition(unsigned char *self, unsigned int len);

void TRKResetBuffer(unsigned char *self, int flag);

void TRKReleaseBuffer(int bufferId);

void *TRKGetBuffer(int bufferId);

int TRKInitializeMessageBuffers(void);

int TRKTerminateSerialHandler(void);

extern unsigned char gTRKFramingState[];
extern char lbl_8050F190c[];
extern void TRKConstructEvent(TRKEvent *event, int type);
extern int TRKPostEvent(const TRKEvent *event);
extern int TRKTestForPacket(void);
int TRKInitializeSerialHandler(void);

void TRKProcessInput(int a);

void TRKGetInput(void);

void usr_put_initialize(void);

int TRKInitializeDispatcher(void);

int TRKDoSupportMask(void);

int TRKDoVersions(void);

int __TRK_copy_vectors(void);
int TRKDoOverride(void);

void TRKDoDisconnect(void);

#pragma global_optimizer off
int TRKDoConnect(void);
#pragma global_optimizer reset
void SetTRKConnected(void (*callback)(void));

#pragma scheduling off
extern int nandCreate(void*, void*, void*, int*, int, int);
extern void nandGenerateAbsPath(char*, const char*);
extern char s_currentDir_804C8A40[];
extern void nandConvertPath(char*, const char*, const char*);
extern int nandIsPrivatePath(const char*);
extern int nandIsRelativePath(const char*);
extern int ISFS_Delete(const char*);
#pragma global_optimizer off
int GetTRKConnected(void);
#pragma global_optimizer reset
#pragma scheduling reset
int HandleCloseFileSupportRequest(int arg0, int *arg1);

void SetTRKConnected(void (*callback)(void));

int TRKReleaseMutex(int *mutex);

int TRKAcquireMutex(int *mutex);

int TRKInitializeMutex(int *mutex);

int TRKDoNotifyStopped(int arg0);

extern void DCFlushRange(void *, unsigned long);
extern void ICInvalidateRange(void *, unsigned long);
void __dcbf(void *addr, int size);
void __sync(void);
void __icbi(void *addr, int size);
void __isync(void);
void __dcbst(void *addr, int reg);
void __dcbf(void *addr, int reg);
void __icbi(void *addr, int reg);
void TRK_flush_cache(void *addr, unsigned long size);

void TRK_fill_mem(unsigned char *dst, unsigned char value, unsigned int count);

int TRK_strlen(const char *s);

extern void TRK_memcpy(void *destination, const void *source, unsigned long size);
extern unsigned int PPCMfmsr(void);
extern unsigned int __mfmsr(void);
#pragma inline on
unsigned int __mfmsr(void);
#pragma inline on
unsigned int __TRK_get_MSR(void);
void __TRK_set_MSR(unsigned int value);
extern void PPCMtmsr(unsigned int value);
extern void __mtmsr(unsigned int value);
#pragma inline on
void __TRK_set_MSR(unsigned int value);

unsigned int TRK_ppc_memcpy(unsigned char *dst, const unsigned char *src, unsigned int count, unsigned int msr1, unsigned int msr2);

extern unsigned char gTRKExceptionStatus_804C892C[];
extern unsigned int PPCMfsrr0(void);
extern void PPCMtsrr0(unsigned int value);
extern void TerminalReport(void);
extern void __restorecr(void);
extern void __restoregpr(void);
extern void __restoregpr3(void);
extern unsigned int __mfsrr0(void);
extern void __mtsrr0(unsigned int);
#pragma inline on
void TRKExceptionHandler(unsigned short exceptionID);

unsigned char gTRKState[];
extern void TRKPostInterruptEvent(void);
void TRKInterruptHandlerEnableInterrupts(void);

double __mffs(void);
#pragma inline on
void ReadFPSCR(double *p);
void WriteFPSCR(unsigned int *value);

extern unsigned char gTRKState[];
void TRKTargetSetInputPendingPtr(void *p);

int TRKTargetStop(void);

int TRKTargetStopped(void);

int TRKTargetGetPC(void);

int TRKTargetStepOutOfRange(int arg0, int arg1, int arg2);

int TRKTargetSingleStep(int arg0, int arg1);

int TRKTargetAddExceptionInfo(int arg0);

int TRKTargetAddStopInfo(int bufferId);

void TRKPostInterruptEvent(void);

int TRKTargetReadInstruction(void);
extern int TRKTargetAccessMemory(void *, void *, int *, int);
int TRKTargetReadInstruction(void);

int TRKTargetAccessMemory(void *addr, void *data, int *length, int a4);

extern unsigned char GetUseSerialIO(void);
extern int TRKAccessFile(int chan, int mode, void *dst, int *src);
extern int GetTRKConnected(void);
int __read_console(int *ctx, int offset, int *out);

void TRKUARTInterruptHandler(void);

int TRKReadUARTN(void *arg0, int arg1);

extern unsigned long strnlen(const char *, unsigned long);
extern int IOS_OpenAsync(const char *, int, int (*)(int, void *), void *);
extern int IOS_Seek(int);
extern int IOS_SeekAsync(int, void *, int, int (*)(int, void *), void *);
#pragma push
#pragma optimize_for_size off
#pragma global_optimizer off
void TRKPollUART(void);
#pragma pop
#pragma push
#pragma optimize_for_size off
void EnableEXI2Interrupts(void);
#pragma pop
#pragma optimize_for_size reset
extern unsigned char bta_dm_search_cb[];
extern void OSEnableScheduler(void);
extern void TRKLoadContext(OSContext* context, int id);
extern void TRKTargetSetStopped(int stopped);
extern void UnreserveEXI2Port(void);
extern void TRKSwapAndGo(void);
extern void ReserveEXI2Port(void);
extern void TRKEXICallBack(int chan, OSContext* context);
#pragma push
#pragma optimization_level 1
int TRKInitializeIntDrivenUART(unsigned int baudRate, unsigned int port, unsigned int length, unsigned char* buffer, DBCommTable* commTable);
#pragma pop
void TRKEXICallBack(int chan, OSContext* context);

int TRKTargetContinue(void);

#pragma opt_propagation off
unsigned char GetUseSerialIO(void);
#pragma opt_propagation reset
void SetUseSerialIO(unsigned char value);

int udp_cc_post_stop(void);

int udp_cc_pre_continue(void);

int udp_cc_peek(void);

int udp_cc_write(void);

int udp_cc_read(void);

int udp_cc_close(void);

int udp_cc_open(void);

int udp_cc_shutdown(void);

int udp_cc_initialize(void);

extern void DBInitInterrupts(void*);
int gdev_cc_initinterrupts(void* arg);

int gdev_cc_peek(void);

extern void DBOpen(void*);
int gdev_cc_post_stop(void* arg);

extern void DBClose(void*);
int gdev_cc_pre_continue(void* arg);

extern int gIsInitialized;
extern int DBWrite(void *, unsigned long);
int gdev_cc_write(void* buf, int len);

extern void *CBGetBytesAvailableForRead(void *p);
extern void CircleBufferReadBytes(void *, void *, unsigned long);
#pragma push
#pragma use_lmw_stmw on
#pragma optimization_level 1
int gdev_cc_read(void* buf, int len);
#pragma pop
int gdev_cc_close(void);

int gdev_cc_shutdown(void);

int gdev_cc_initialize(void);

#pragma push
#pragma optimization_level 2
void OutputData(void *p, int n);
#pragma pop
extern void DCInvalidateRange(void *addr, unsigned long len);
extern void __IntrBlkMsgInt(int a, int b, unsigned long c, void *d, int e, int f, int g, int h);
extern void DBInitComm();
extern void CircleBufferInitialize(void *p, void *buf, int size);
extern unsigned char gRecvBuf[];
extern void MWInitializeCriticalSection(void *p);
#pragma push
#pragma peephole off
void CircleBufferInitialize(void *p, void *buf, int size);
#pragma pop
void* CBGetBytesAvailableForRead(void* p);

void MWExitCriticalSection(int* level);

#pragma push
#pragma scheduling off
void MWEnterCriticalSection(int* level);
#pragma pop
void MWInitializeCriticalSection(void* p);

typedef void (*IntrCb)(int);
typedef void (*VoidCb)(void);
extern IntrCb __DBMtrCallback;
extern VoidCb __DBDbgCallback;
extern unsigned char __DBEXIInputFlag;
extern void __DBEXIInit(void);
void __DBMtrHandler(void);

volatile unsigned int __PIRegs_803DD534[12] : 0xCC003000;
void __DBIntrHandler(int chan, void* ctx);

#pragma push
#pragma optimize_for_size on
void DBInitComm(unsigned char** p, IntrCb cb);
#pragma pop
void DBInitInterrupts(void* arg);

extern unsigned int __DBRecvMail;
extern int __DBRecvDataSize;
extern void __DBEXIReadReg(unsigned int, void*, int);
int DBQueryData(void);

extern void __DBEXIReadRam(unsigned int, void*, unsigned int);
int DBRead(unsigned char* buf, int len);

extern int hId_80558304;
extern void *__iosAlloc(int, unsigned, unsigned);
extern int IpcNumPendingReqs_80558330;
extern int IpcNumUnIssuedReqs_80558334;
extern void *IpcReqPtrArray_8050FE40[32];
extern int IpcFdArray_8050FDC0[32];
extern void* iosAllocAligned(int, unsigned, unsigned);
extern void _isfsFuncCb(int, void*);
extern int IOS_ReadAsync(int, void*, int, void (*)(int, void*), void*);
extern unsigned __OSMaskInterrupts(unsigned);
extern int __EXI2Imm(void*, int, int);
void DBOpen(void* arg);

void DBClose(void* arg);

void __DBEXIInit(void);

void __DBEXIReadRam(unsigned int arg0, void *arg1, unsigned int arg2);

int __DBEXIWriteRam(int arg0, unsigned *arg1, int arg2);

int AllocFromHead_(void *heap, unsigned int start, int end);

int AllocUsedBlockFromFreeBlock_(void *, void *, int, int, int);
int AllocFromTail_(char *self, unsigned int start, int end);

void MEMiFinalizeHeap(void* p);
void* MEMDestroyExpHeap(void* p);

void MEMFreeToExpHeap();

int MEMGetSizeForMBlockExpHeap(int p);

extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
extern void MEMiInitHeapHead(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
unsigned int MEMCreateFrmHeapEx(unsigned int base, unsigned int size, unsigned int flags);

void MEMiFinalizeHeap(void* p);
void* MEMDestroyFrmHeap(void* p);

void MEMFreeToFrmHeap(unsigned int *heap, unsigned int mode);

#pragma push
#pragma optimize_for_size on
unsigned int MEMGetAllocatableSizeForFrmHeapEx(unsigned int *heap, int alignment);
#pragma pop
// --- MEMGetAllocatableSizeForExpHeapEx
extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
void* MEMDestroyUnitHeap(void* p);

extern void *memset(void *, int, unsigned long);
void *MEMAllocFromUnitHeap(unsigned int *pool);

void MEMFreeToUnitHeap(unsigned int *pool, unsigned int *block);

int fn_803DF124(void **args, int alignment);

void MEMFreeToExpHeap();
void fn_803DF134(void* self);

extern int MEMAllocFromFrmHeapEx(void *, int, int);
int fn_803DF13C(void **args, int alignment);

void fn_803DF14C(void);

int MEMAllocFromAllocator(void *object, int value);

void MEMFreeToAllocator(void* self, void* arg);

extern char lbl_8055F6E8[];
void fn_803DF170(int *p, int a, int b);

void MEMInitList(void *self, unsigned short value);

void MEMAppendListObject(TRKNodeList *list, void *data);

void MEMRemoveListObject(TRKNodeList *list, void *data);

extern unsigned char lc_base[];
extern char lbl_8049518C[];
extern void OSReport(const char *, ...);
extern void PPCHalt(void);
extern void ICInvalidateRange(void *, unsigned long);
extern void DCFlushRange(void *, unsigned long);
extern char EndofProgramInstruction_80495188[];
#pragma push
#pragma peephole off
void TRK_board_display(const char *message);

void UnreserveEXI2Port(void);

void ReserveEXI2Port(void);

int TRKWriteUARTN(const void *data, unsigned long length);

#pragma pop

void InitializeProgramEndTrap(void);

void TRKInitializeTarget(void);

int TRKTargetTranslate(unsigned int addr);

int TRKInitializeNub(void);
void TRKNubWelcome(void);
void TRKNubMainLoop(void);
int TRKTerminateNub(void *arg);
int TRK_mainError_8050F738;
int TRK_main(void);

void TRKLoadContext(OSContext *context, int id);

void* MEMGetNextListObject(void* self, void* base);

int InitializeUART(void);

extern unsigned int OSGetConsoleType(void);
extern unsigned int Enabled;
extern int __fsFd_80557268;
extern int IOS_IoctlAsync(int, int, void*, int, void*, int, void (*)(int, void*), void*);
int fn_803DF8D4(void* path, void (*callback)(int, void*), void* arg);

extern void* memcpy(void *, const void *, unsigned long);
extern int IOS_IoctlvAsync(int, int, unsigned int, unsigned int, void *, void (*)(int, void *), void *);
int ISFS_ReadDirAsync(const char* path, int flag, int* out, void (*callback)(int, void*), void* context);

#pragma push
#pragma dont_inline on
#pragma optimize_for_size on
extern unsigned long strnlen(const char*, unsigned long);
extern void* iosAllocAligned(int, unsigned int, unsigned int);
int ISFS_DeleteAsync(char* path, void (*callback)(int, void*), void* context);
#pragma pop

#pragma global_optimizer off
int ISFS_Open(const char *path, int mode);
#pragma global_optimizer reset
extern void *memcpy(void *, const void *, unsigned long);
int ISFS_OpenAsync(const char *path, int mode, void (*callback)(int, void *), void *arg);

#pragma global_optimizer off
extern int IOS_Ioctl(int, int, void*, int, void*, int);
extern int iosFree(int, void*);
int ISFS_GetFileStats(int fd, void *buf);
#pragma global_optimizer reset

int ISFS_Seek(int fd);

int ISFS_SeekAsync(int fd, void *buf, int size, void (*callback)(int, void *), void *arg);

int ISFS_ReadAsync(int fd, void *buf, void *size, void (*callback)(int, void *), int *arg);

extern int IOS_WriteAsync(int, void*, int, void (*)(int, void*), void*);
int ISFS_WriteAsync(int fd, void *buf, void *size, void (*callback)(int, void *), int *arg);

extern int IOS_Close(void *);
extern int IOS_CloseAsync(void *, int (*)(int, void *), void *);
int ISFS_Close(void *usage);

int ISFS_CloseAsync(void *usage, void (*callback)(int, void *), void *arg);

int ISFS_ShutdownAsync(void (*callback)(int, void *), void *arg);

extern unsigned char lbl_80558308;
extern unsigned long IPCBufferHi, IPCBufferLo, IPCCurrentBufferHi, IPCCurrentBufferLo;
extern unsigned long fn_803A3954(void);
extern unsigned long fn_803A395C(void);
#pragma dont_inline on
void IPCInit(void);
#pragma dont_inline reset

void IPCReInit(void);

#pragma peephole off
unsigned int IPCReadReg(int reg);

#pragma dont_inline on
void IPCWriteReg(int index, unsigned int value);
#pragma dont_inline reset

#pragma peephole reset
extern unsigned long IPCCurrentBufferHi;
#pragma dont_inline on
unsigned long IPCGetBufferHi(void);

extern unsigned long IPCCurrentBufferLo;
unsigned long IPCGetBufferLo(void);

void IPCSetBufferLo(int arg0);
#pragma dont_inline reset

unsigned long strnlen(const char *str, unsigned long maxlen);

extern void IPCInit(void);
extern unsigned long IPCGetBufferLo(void);
extern unsigned long IPCGetBufferHi(void);
extern int iosCreateHeap(void *, unsigned int);
extern void IPCSetBufferLo(int);
extern void IPCInterruptHandler(int, void *);
extern void IPCiProfInit(void);
extern int hid_8055727C;
#pragma push
#pragma inline off
int IPCCltInit(void);

int IPCCltReInit(void);

#pragma auto_inline off
int IOS_CloseAsync(void *fd, int (*callback)(int, void *), void *context);

#pragma auto_inline off
int IOS_Close(void *fd);

#pragma auto_inline off
int IOS_SeekAsync(int fd, void *a, int b, int (*callback)(int, void *), void *context);

int fn_803E217C(int fd, int cmd, unsigned int numIn, unsigned int numOut, unsigned int *vector, int (*callback)(int, void *), void *context);

extern int __ios_Ioctlv(void *, int, unsigned int, unsigned int, unsigned int *);
extern void *iosAllocAligned(int, unsigned int, unsigned int);
int IOS_Ioctlv(int fd, int cmd, unsigned int numIn, unsigned int numOut, unsigned int *vector);

#pragma auto_inline reset

#pragma auto_inline reset

#pragma auto_inline reset

#pragma pop
void *iosAllocAligned(int heap, unsigned size, unsigned alignment);

void IPCiProfInit(void);

void IPCiProfQueueReq(void *request, int fd);
#pragma align_loops reset
void IPCiProfAck(void);

void IPCiProfReply(void* req, int fd);

int NANDCreate(void* path, void* out, void* count);

int NANDPrivateCreate(void* path, void* out, void* count);

extern int nandCreate(void* a, void* b, void* c, int* d, int e, int f);
#pragma push
#pragma optimize_for_size on
int NANDCreateAsync(void* a, void* b, void* c, int d, int* block);

int NANDPrivateCreateAsync(void* a, void* b, void* c, int d, int* block);

int NANDDelete(const char* path);

typedef struct { unsigned int w[16]; } NandAbsPath;
#pragma always_inline on
static inline int fn_803E1758_alloc(void *fd, unsigned int *volatile *out)
{
    int result = 0;
    if (!out) {
        result = -4;
    } else {
        unsigned int *packet = iosAllocAligned(hid_8055727C, 0x40, 0x20);
        *out = packet;
        if (!packet) {
            result = -22;
        } else {
            packet[8] = 0;
            (*out)[9] = 0;
            (*out)[10] = 0;
            packet[0] = 2;
            packet[2] = (unsigned int)fd;
        }
    }
    return result;
}
#pragma always_inline reset
int NANDPrivateDelete(const char* path);

extern void nandGenerateAbsPath(char *, const char *);
extern int nandIsPrivatePath(const char *);
#pragma optimize_for_size on
int fn_803E3168(const char* path, int callback, int* block);
extern void nandCallback(int, void *);
#pragma optimize_for_size off
int NANDPrivateDeleteAsync(const char *path, int callback, int *block);

extern int nandIsInitialized(void);
extern int nandConvertErrorCode(int);
extern int ISFS_Read(int, void *, unsigned long);
int NANDRead(int* ctx, void* buf, unsigned long len);

extern void nandCallback(int, void*);
extern int ISFS_ReadAsync(int, void*, void*, void (*)(int, void*), int*);
#pragma push
#pragma optimize_for_size on
int NANDReadAsync(int* ctx, void* b, void* c, int d, int* block);
#pragma pop

extern int ISFS_Write(int, void *, unsigned long);
int NANDWrite(int* ctx, void* buf, unsigned long len);

extern int ISFS_WriteAsync(int, void*, void*, void (*)(int, void*), int*);
#pragma push
#pragma optimize_for_size on
int NANDWriteAsync(int* ctx, void* b, void* c, int d, int* block);
#pragma pop
extern int ISFS_DeleteAsync(char *, void (*)(int, void *), void *);
#pragma global_optimizer off
int NANDSeek(int *ctx, int offset, int whence);
#pragma global_optimizer reset
int NANDSeekAsync(int *ctx, void *offset, int whence, int callback, int *block);

extern int nandCreateDir(void* a, void* b, void* c, int* d, int e, int f);
int NANDCreateDirAsync(void* a, void* b, void* c, int d, int* block);

int NANDPrivateCreateDirAsync(void* a, void* b, void* c, int d, int* block);

#pragma inline off
int fn_803E390C(unsigned int* blocks, unsigned int* inodes, void (*callback)(int, void*), void* block);
#pragma inline reset
void fn_803E3988(int result, void* block);

void fn_803E3988(int, void*);
extern int ISFS_GetFileStats(int, void*);
#pragma optimize_for_size on
int NANDGetLength(int* file, unsigned int* length);
#pragma optimize_for_size reset
void nandComposePerm(unsigned char *perm, unsigned int owner, unsigned int group, unsigned int other);

void nandSplitPerm_803E3ADC(unsigned int perm, volatile unsigned int *owner, volatile unsigned int *group, volatile unsigned int *other);

#pragma inline_depth 0
void nandGetStatusCallback(int result, void *block);
#pragma inline_depth reset
extern int nandGetStatus(void*, void*, void**, int, int);
#pragma push
#pragma optimize_for_size on
int NANDGetStatus(void* path, void* status);

int NANDPrivateGetStatus(void* path, void* status);

#pragma push
#pragma optimize_for_size off
int NANDPrivateGetStatusAsync(void* path, void* status, void* callback, void** block);
#pragma pop

void NANDSetUserData(int* arg0, int arg1);

void* NANDGetUserData(void* p);

extern int nandOpen(const char*, unsigned char, void*, int, int);
#pragma push
#pragma optimize_for_size off
int NANDOpen(const char* path, int* info, unsigned char accType);

#pragma push
#pragma optimize_for_size off
int NANDPrivateOpen(const char* path, int* info, unsigned char accType);

int NANDOpenAsync(const char* path, void* info, unsigned char accType, void* callback, void** block);

int NANDPrivateOpenAsync(const char* path, void* info, unsigned char accType, void* callback, void** block);

void nandOpenCallback(int result, void** block);

void nandCloseCallback(int, void*);

int NANDClose(void** info);

#pragma push
#pragma auto_inline off
int NANDCloseAsync(void* file, void (*callback)(int, void*), void* block);
#pragma pop
void nandCloseCallback(int result, void* block);

extern int strlen(const char *);
extern char* strcpy(char *, const char *);
extern void strncpy(void *, const void *, int);
void nandRemoveTailToken(char *dst, const char *src);

void nandGetHeadToken(char *arg0, char *arg1, char *arg2);

void nandCloseCallback(int, void*);
extern int strncmp(const void*, const void*, unsigned int);
extern const char lbl_804C8A90[];
int nandIsPrivatePath(const char* path);

int nandIsUnderPrivatePath(const char *path);

extern const char lbl_804C8A9C[];
extern int s_libState_80558338;
int nandIsInitialized(void);

void nandReportErrorCode(void);

void nandGenerateAbsPath(char *absPath, const char *path);

extern long long OSGetTime(void);
extern int ISFS_ShutdownAsync(void (*callback)(int, void *), void *arg);
extern unsigned int __div2i(unsigned int a, unsigned int b, int c, unsigned int d);
void nandShutdownCallback(int result, int *done);
int nandOnShutdown_803E4A4C(int chan, unsigned int flags);
#pragma optimize_for_size reset
void nandShutdownCallback(int result, int *done);

extern int fn_803E4B24(int *, int *, int, int);
int fn_803E4DB8(int *info);

int fn_803E4DFC(int *info, int callback, int *block);

extern char s_currentDir_804C8A40[];
void fn_803E4E44(int result, void* block);

int NANDGetCurrentDir(char* path);

extern char s_homeDir_8050FEC0[];
#pragma push
#pragma opt_branch off
int NANDGetHomeDir(char* path);
#pragma pop
void nandCallback(int result, void* block);

extern int nandGetType(void*, void*, int*, int, int);
int NANDPrivateGetTypeAsync(void* path, void* type, int callback, int* block);

void nandGetTypeCallback(int result, void* block);

extern int ISFS_GetUsage(char*, void*, void*);
int NANDSecretGetUsage(const char* path, void* a, void* b);

int nandCalcUsage(int* a, int* b, int* list);

extern char* nandGetHomeDir(void);
int fn_803E56C4(int a, int b, int c, int d, int* blk);

int reserveFileDescriptor(void);

extern unsigned char Initialized_8055835E;
extern unsigned char BgJobStatus_80558348;
extern unsigned char IsDevKit_8055835C;
extern const char *__SCVersion;
extern void OSInitThreadQueue(void *);
extern int NANDInit(void);
extern int SCReloadConfFileAsync(unsigned char *, unsigned int, void *);
void SCInit(void);

extern void ReadCallbackFromReload(void);
#pragma push
int NANDReadAsync(int *, void *, void *, int, int *);
void OpenCallbackFromReload(int result, void *block);
#pragma pop
void CloseCallbackFromReload(int p);

extern void FinishFromReload(void);
extern int s_fd;
extern char USER_DIR_LIST[];
extern void fn_803E5770(void);
extern int fn_803E0370(int, int*, int*, void (*)(void), int*);
void CloseCallbackFromReloadError(void);

#pragma pop

#pragma pop

extern unsigned char ConfBuf_805103A0[];
extern unsigned int ItemIDMaxPlus1, ItemIDOffsetTblOffset_80558358;

int SCFindByteArrayItem(void* dst, unsigned int len, unsigned int id);

extern int UnpackItem(void*, void*);
extern void* memcpy(void*, const void*, unsigned long);
int SCFindU8Item(void* dst, unsigned int id);

#pragma optimize_for_size on
int SCFindU32Item(void* dst, unsigned int id);
#pragma optimize_for_size reset
#pragma dont_inline on
int SCReplaceU8Item(int c, int x);
#pragma dont_inline reset

extern char Control_80510200[];
void OSWakeupThread(void *p);
void __SCFlushSyncCallback(void);

unsigned char SCGetAspectRatio(void);

int SCFindS8Item(void* dst, unsigned int id);
int SCGetDisplayOffsetH(void);

int SCGetIdleMode(void* p);

extern signed char SCGetProductArea(void);
unsigned char SCGetLanguage(void);

unsigned char SCGetScreenSaverMode(void);

#pragma global_optimizer off
unsigned char SCGetSoundMode(void);
#pragma global_optimizer reset
unsigned int SCGetCounterBias(void);

extern int SCFindByteArrayItem(void *, unsigned int, unsigned int);
int SCGetBtDeviceInfoArray(void *data);

extern int SCReplaceByteArrayItem(void *, unsigned int, unsigned int);
int SCSetBtDeviceInfoArray(void *data);

void SCGetBtCmpDevInfoArray(void *a);

int SCSetBtCmpDevInfoArray(void *a);

unsigned int SCGetBtDpdSensibility(void);

unsigned char SCGetWpadMotorMode(void);

void SCSetWpadMotorMode(int p);

unsigned char SCGetWpadSensorBarPosition(void);

unsigned char SCGetWpadSpeakerVolume(void);

int SCSetWpadSpeakerVolume(int a);

signed char SCGetProductArea(void);

signed char SCGetProductGameRegion(void);

void GKI_init_q(int* p);

unsigned short GKI_get_buf_size(int p);

int* GKI_read_mbox(unsigned int n);

void* GKI_dequeue(int* p);

void* GKI_remove_from_queue(int* p, int node);

void* GKI_getfirst(void* p);

int* GKI_getnext(int* p);

unsigned char GKI_queue_is_empty(int p);

void gki_timers_init(void);

unsigned int GKI_get_tick_count(void);

#pragma global_optimizer off
void GKI_stop_timer(int type);
#pragma global_optimizer reset
void GKI_init_timer_list(unsigned int *p);

int GKI_update_timer_list(LHead* h, int n);

void GKI_init(void);

void GKI_shutdown(void);

void GKI_run(void);

#pragma dont_inline on
void GKI_sched_lock(void);

void GKI_sched_unlock(void);
#pragma dont_inline reset

int SCFindU32Item(void *dst, unsigned int id);
void GKI_delay(void);

int GKI_send_event(unsigned int a, unsigned short b);

#pragma dont_inline on
int GKI_get_taskid(void);
#pragma dont_inline reset

void GKI_enable(void);

void GKI_disable(void);

extern int SCReplaceU8Item(int, int);
extern int __SCF1(void*, char*, int);
extern int strcmp(const char*, const char*);
extern char lbl_805573C8[4];
extern char lbl_805573D0[4];
extern unsigned char ProductAreaAndStringTbl[];
extern unsigned char ProductGameRegionAndStringTbl[];
void GKI_exception(void);

int GKI_os_malloc(void);

extern void App_MEMfree();
void GKI_os_free(void);

void hcisu_h2_usb_cback(int a, signed char b);

void hcisu_h2_init(unsigned char a, unsigned char b, unsigned short c);

int hcisu_h2_open(unsigned short *p);

void hcisu_h2_close(void);

int hcisu_h2_send(int a);

int hcisu_h2_handle_event(int a);

int __ntd_get_allocated_mem_size(void);

void uusb_CloseDeviceCB(char a);

int UUSB_WriteBuf(void);

void UUSB_Unregister(void);

void bte_hcisu_task(void);

void bte_hcisu_close(void);

void bta_ci_hci_msg_handler(int a);

void LogMsg(const char *a, ...);

void LogMsg_0(int type, const char *fmt);

void LogMsg_1(const char* fmt);

void LogMsg_2(const char* fmt);

void LogMsg_3(const char* fmt);

void LogMsg_4(const char* fmt);

void LogMsg_5(const char* fmt);

void LogMsg_6(const char* fmt);

void BTUInterruptHandler(void);

void BTA_CleanUp(int a);

void btu_task_init(void);

#pragma push
#pragma optimize_for_size off
#pragma dont_inline on
void btu_start_timer(void* p, short a, int b);
#pragma pop
#pragma dont_inline on
void btu_stop_timer(int value);
#pragma dont_inline reset

#pragma dont_inline on
void bdcpy(unsigned char* dst, const unsigned char* src);
#pragma dont_inline reset

#pragma global_optimizer off
int bdcmp(unsigned char* a, unsigned char* b);
#pragma global_optimizer reset
void bta_sys_rm_register(unsigned int v);

void bta_sys_compress_register(unsigned int v);

void bta_sys_pm_register(unsigned int v);

#pragma optimize_for_size on
#pragma use_lmw_stmw on
void bta_sys_conn_open(int a, int b, int c);

#pragma use_lmw_stmw on
void bta_sys_conn_close(int a, int b, int c);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
void bta_sys_sco_close(int a, int b, int c);

void bta_sys_idle(int a, int b, int c);

void bta_sys_busy(int a, int b, int c);

void bta_sys_init(void);

void bta_sys_timer_update(void);

#pragma dont_inline on
void bta_sys_register(unsigned char idx, int value);
#pragma dont_inline reset

#pragma dont_inline on
void* bta_sys_sendmsg(void* a);
#pragma dont_inline reset

void bta_sys_start_timer(int a, int b, int c);

#pragma dont_inline on
void bta_sys_stop_timer(int value);
#pragma dont_inline reset

void bta_sys_disable(void);
#pragma pop
extern unsigned char appl_trace_level;
void bta_sys_set_trace_level(unsigned char a);

#pragma dont_inline on
void ptim_init(void* p, int a, unsigned char b);
#pragma dont_inline reset
#pragma pop
void* GKI_freebuf(void*);
extern void* GKI_getbuf(int n);
extern void strncpy(void*, const void*, int);
#pragma dont_inline on
void fn_803EBD30(void** p);
#pragma dont_inline reset

void bta_dm_disable(void);

void bta_dm_disable_timer_cback(void);

extern int BTM_SetLocalDeviceName(void *self);
void bta_dm_set_dev_name(void *self);

void bta_dm_set_visibility(unsigned char *p);

void bta_dm_bond(unsigned char* p);

void bta_dm_pin_reply(unsigned char* p);

void bta_dm_auth_reply(unsigned char* p);

void bta_dm_search_start(unsigned char* p);

void bta_dm_search_cancel(void);

void bta_dm_disc_rmt_name(unsigned char* p);

void bta_dm_search_cmpl(void);

void bta_dm_disc_result(unsigned char* self);

void bta_dm_search_result(unsigned char* self);

void bta_dm_search_timer_cback(void);

void bta_dm_free_sdp_db(void);

void bta_dm_queue_search(void* src);

void bta_dm_queue_disc(void* src);

void bta_dm_search_clear_queue(void);

void bta_dm_search_cancel_cmpl(void);

void bta_dm_search_cancel_transac_cmpl(void);

void bta_dm_search_cancel_notify(void);

extern int BTM_InqDbNext(int);
int BTM_IsAclConnectionUp(unsigned char*);
int BTM_SecAddRmtNameNotifyCallback(unsigned int);
void bdcpy(unsigned char*, const unsigned char*);
void bta_dm_find_services(void*);
void* GKI_getbuf(int);
void* bta_sys_sendmsg(void*);
void bta_dm_service_search_remname_cback(int, int, void*);
void bta_dm_discover_next_device(void);

void bta_dm_sdp_callback(short a);

void bta_dm_inq_results_cb(unsigned char* self);

void bta_dm_inq_cmpl_cb(unsigned char* self);

void bta_dm_service_search_remname_cback(int a, int b, void* c);

#pragma push
#pragma optimize_for_size off
#pragma dont_inline on
void bta_dm_remname_cback(unsigned char* a);
extern void strncpy(void*, const void*, int);
void bta_dm_disc_remname_cback(unsigned char* a);
#pragma pop
void bta_dm_cancel_rmt_name(void);

extern unsigned char bta_service_id_to_btm_srv_id_lkup_tbl[];
extern void bdcpy(unsigned char*, const unsigned char*);
int bta_dm_authorize_cback_803ED27C(unsigned char* a, int b, const void* c, int d);

void bta_dm_pinname_cback(unsigned short* a);

int bta_dm_link_key_request_cback_803ED534(void);

int bta_dm_new_link_key_cback_803ED53C(unsigned char* a, int b, unsigned char* c, unsigned char* d);

int bta_dm_authentication_complete_cback_803ED5D8(unsigned char* a, int b, unsigned char* c, int d);

void bta_dm_local_addr_cback(void* a);

extern void bta_dm_signal_strength_timer_cback(int a);
void bta_dm_signal_strength(unsigned char* self);

void bta_dm_acl_change_cback(unsigned char* a, int b, int c, int e, unsigned char d);

void bta_dm_disable_conn_down_timer_cback(void);

#pragma global_optimizer off
void bta_dm_rssi_cback(unsigned char* self);

void bta_dm_link_quality_cback(unsigned char* self);

extern unsigned char bta_dm_compress_srvcs[];
extern char lbl_804C9114[];
extern int bdcmp(unsigned char*, unsigned char*);
extern int bta_dm_co_get_compress_memory();
#pragma dont_inline on
int bta_dm_l2cap_server_compress_cback(unsigned char* a, int b, int c);
#pragma dont_inline reset
void bta_dm_keep_acl(unsigned char* self);

void bta_dm_immediate_disable(void);
void bta_dm_immediate_disable(void);

#pragma global_optimizer reset
void bta_dm_reset_complete(void);

void bta_dm_send_hci_reset(void);

int BTA_EnableBluetooth(int a);

void BTA_DisableBluetooth(void);

int BTA_DmIsDeviceUp(void);

void BTA_DmSetDeviceName(void* src);

void BTA_DmSetVisibility(unsigned char a, unsigned char b);

void BTA_DmSearch(void* src, int a, int b);

void BTA_DmSearchCancel(void);

void BTA_DmPinReply(unsigned char* a, int b, unsigned int c, void* d);

#pragma dont_inline on
unsigned char BTA_DmRemoveDevice(void* a);
#pragma dont_inline reset
void BTA_DmSendHciReset(void);

int bta_dm_sm_execute(unsigned short* p);

extern unsigned char *bta_dm_search_st_tbl[];
extern void (*bta_dm_search_action[])(unsigned short *);
int bta_dm_search_sm_execute(unsigned short *p);

#pragma dont_inline on
void bta_dm_init_pm(void);
#pragma dont_inline reset
void bta_dm_disable_pm(void);

void bta_dm_pm_btm_cback(unsigned char* a, unsigned char b, unsigned short c, unsigned char d);

void bta_dm_pm_timer(unsigned char* p);

void bta_hh_disc_cmpl(void);

void bta_hh_api_disc_act(unsigned char* self, unsigned short* o);

#pragma global_optimizer off
void bta_hh_open_act(unsigned char* self, unsigned short* o);
#pragma global_optimizer reset
void bta_hh_data_act(unsigned char* a, unsigned char* b);

void bta_hh_get_dscp_act(int a);

void BTA_HhEnable(unsigned char a, int b);

void BTA_HhDisable(void);

#pragma peephole off
void BTA_HhClose(unsigned short a);
#pragma peephole reset
void BTA_HhOpen(unsigned char* src, unsigned char a, unsigned char b);
#pragma global_optimizer reset
void BTA_HhSendData(unsigned short a, int b);

#pragma peephole off
void BTA_HhAddDev(unsigned char* a, unsigned short b, unsigned char c, unsigned char d, void* e);
#pragma peephole reset
void BTA_HhRemoveDev(unsigned short a);

extern void* GKI_getbuf(int);
extern void* bta_sys_sendmsg(void*);
extern unsigned char lbl_804C9738[];
extern void fn_803EBD30(void**);
void bta_hh_clean_up_kdev(unsigned char* p);

void bta_hh_add_device_to_list(void* obj, unsigned char a1, unsigned short a2, unsigned char* a3, unsigned int a4, unsigned char a5);

int bta_hh_tod_spt(unsigned char* obj, unsigned int id);

extern char lbl_804C9A18[];
void bta_hh_trace_dev_db(void);

#pragma optimize_for_size off
#pragma dont_inline on
void btm_acl_init(void);
#pragma dont_inline reset

unsigned int btm_handle_to_acl_index(unsigned int id);

void btm_acl_removed(void* key);

#pragma dont_inline on
void btm_acl_device_down(void);
#pragma dont_inline reset

void BTM_SetDefaultLinkPolicy(unsigned short v);

#pragma optimize_for_size on
void btm_read_remote_version_complete(unsigned char *p);
#pragma optimize_for_size reset
extern unsigned char btsnd_hcic_disconnect(unsigned short, int);
extern void BTM_DeleteStoredLinkKey(void*, int);
void BTM_SetDefaultLinkSuperTout(unsigned short v);

extern unsigned char lbl_804C9EB8[];
int BTM_IsAclConnectionUp(unsigned char* p);

unsigned short BTM_GetNumAclLinks(void);

unsigned char btm_get_acl_disc_reason_code(void);

unsigned short BTM_GetHCIConnHandle(void* key);

void btm_process_clk_off_comp_evt(unsigned int id, unsigned short v);

void btm_acl_timeout(P80544C58* p);

int BTM_AclRegisterForChanges(int v);

extern void btu_stop_timer(int);
extern unsigned char lbl_804C9F5C[];
void btm_qos_setup_complete(unsigned char a, unsigned short b, unsigned char *p);

int btm_remove_acl(void* key);

int BTM_SecDeleteDevice(void* key);

int BTM_SecReadDevName(void *key);

#pragma dont_inline on
unsigned char* btm_find_dev_by_handle(unsigned int id);
extern unsigned char* btm_sec_alloc_dev(void* key);
extern char lbl_804CAF90[], lbl_804CAFD4[];

unsigned char* btm_find_dev(void* key);

void btm_dev_init(void);

void btm_db_reset(void);

void BTM_DeviceReset(unsigned int a);

void BTM_SendHciReset(void (*a)(void));

#pragma dont_inline on
int BTM_IsDeviceUp(void);
#pragma dont_inline reset

#pragma global_optimizer off
void btm_read_local_version_complete(unsigned char* p);
#pragma global_optimizer reset
int BTM_SetLocalDeviceName(void* p);

#pragma dont_inline reset
void btm_read_local_name_complete(unsigned char* self);
#pragma global_optimizer reset
#pragma dont_inline reset
int BTM_ReadLocalDeviceAddr(void (*cb)(void*));

void btm_read_local_addr_complete(unsigned char* p);

int BTM_ReadLocalVersion(unsigned short* p);

int BTM_SetDeviceClass(void* p);

void *BTM_ReadDeviceClass(void);

unsigned char* BTM_ReadLocalFeatures(void);

int BTM_RegisterForDeviceStatusNotif(int v);

void btm_vsc_complete(void* src, short a, unsigned long n);

int BTM_RegisterForVSEvents(int v);

void btm_vendor_specific_evt(void* a, void* b);

int BTM_WritePageTimeout(int n);

extern unsigned char lbl_804CA2C8[];
extern unsigned char lbl_804CA2F4[];
extern const char *lbl_80557444[];
extern const char *lbl_8055743C[];
extern void btsnd_hcic_write_stored_key(void*, unsigned int, int, int);
int BTM_WriteStoredLinkKey(unsigned int mode, int arg, int flags, void (*callback)(void*));

extern char lbl_804CA320[];
extern const char *lbl_80557444[];
extern const char *lbl_8055743C[];
extern void LogMsg_1(const char *);
extern int btsnd_hcic_delete_stored_key(unsigned char *, unsigned char);
void BTM_DeleteStoredLinkKey(void *pv, int flag);

void btm_read_stored_link_key_complete(unsigned char* p);

void btm_write_stored_link_key_complete(unsigned char* p);

void btm_delete_stored_link_key_complete(unsigned char* p);

void btm_report_device_status(void* a);

void btm_discovery_db_init(void);

void btm_discovery_db_reset(void);

void btm_discovery_timeout(void);

int BTM_SetInquiryScanType(int a);

int BTM_SetPageScanType(int n);

int BTM_SetInquiryMode(int n);

#pragma dont_inline on
int BTM_IsInquiryActive(void);

int BTM_CancelRemoteDeviceName(void);

int BTM_IsAclConnectionUp(unsigned char* p);
unsigned char* BTM_InqDbRead(unsigned char* p);

#pragma opt_propagation off
unsigned char* BTM_InqDbFirst(void);
#pragma opt_propagation reset

#pragma dont_inline on
void btm_inq_db_init(void);

int btm_inq_find_bdaddr(unsigned char *key);

#pragma dont_inline reset

void btm_inq_rmt_name_failed(void);

void btm_init(void);

int BTM_PmRegister(int flags, void *idxp, void *cbp);

void fn_803F6E70_tmp(int flags, void *idxp, void *cbp) {
    unsigned char *idx = idxp;
    int i;
    unsigned char *p;
    if (flags & 4) {
        if (*idx >= 2) return;
        btm_cb[*idx * 8 + 0x558] = 0;
        return;
    }
    p = btm_cb;
    for (i = 0; i < 2; i++, p += 8) {
        if (p[0x558] == 0) {
            if (flags & 2) {
                if (cbp == 0) return;
                *(void**)(btm_cb + i * 8 + 0x554) = cbp;
            }
            btm_cb[i * 8 + 0x558] = flags;
            *idx = i;
            return;
        }
    }
}

int BTM_ReadPowerMode(void *key, unsigned char *out);

void btm_pm_reset(void);

void btm_pm_sm_alloc(int i);

void btm_pm_proc_cmd_status(int a);

void btm_sco_init(void)
{
    *(unsigned short*)(btm_cb + 0x18f6) = 0xffff;
    *(Q4*)(btm_cb + 0x18f8) = *(Q4*)btm_esco_defaults;
    btm_cb[0x1909] = 2;
}

extern void btsnd_hcic_accept_esco_conn(unsigned char *p, unsigned char *k, unsigned int b, unsigned int c, unsigned short d, unsigned short e, unsigned char f, unsigned short g);
int btm_esco_conn_rsp(unsigned short hci_status, unsigned char *bd_addr, unsigned short hci_handle, unsigned int tx_bandwidth, unsigned int rx_bandwidth, unsigned short max_latency, unsigned short voice_setting, unsigned char retrans_effort, unsigned short packet_types)
{
    unsigned char *p = 0;
    unsigned char *out = GKI_getpoolbuf(2);
    unsigned int *in;
    unsigned short st, b, pkt;
    unsigned short a;

    if (out == 0) {
        if (btm_cb[0x27c0] >= 1) {
            ((void (*)(int, char *))LogMsg_0)(0xd0003, lbl_804CA5A8);
        }
        goto done;
    }

    if (hci_handle < 3) {
        p = btm_cb + 0x1854 + hci_handle * 0x34;
        if (hci_status != 0) {
            if (p != 0) {
                st = *(unsigned short *)(p + 8);
                *(unsigned short *)(p + 8) = (st == 2);
            }
            if (btm_cb[0x1908] == 0)
                ((void (*)(unsigned char *, unsigned char *, int))btsnd_hcic_reject_conn)(out, bd_addr, hci_status);
            else
                ((void (*)(unsigned char *, unsigned char *, int))btsnd_hcic_reject_esco_conn)(out, bd_addr, hci_status);
            goto done;
        }
        btm_chg_all_acl_pkt_types(1);
        *(unsigned short *)(p + 8) = 3;
    }
    if (btm_cb[0x1908] != 0 && p[0x2e] == 2) {
        if (tx_bandwidth != 0) {
            in = (unsigned int *)tx_bandwidth;
            *(unsigned int *)(p + 0x14) = in[0];
            *(unsigned int *)(p + 0x18) = in[1];
            *(unsigned int *)(p + 0x1c) = in[2];
            *(unsigned int *)(p + 0x20) = in[3];
        }
        a = *(unsigned short *)(btm_cb + 0x1904);
        *(unsigned short *)(p + 0x20) = a;
        b = *(unsigned short *)(btm_cb + 0x656);
        pkt = (unsigned short)(a & b & 0x3f);
        if (pkt == 0)
            pkt = (unsigned short)(pkt | 8);
        if (btm_cb[0x636] >= 3)
            pkt = (unsigned short)(pkt | ((a | b) & 0x3c0));
        ((void (*)(unsigned char *, unsigned char *, unsigned int, unsigned int, unsigned short, unsigned short, unsigned char, unsigned short))btsnd_hcic_accept_esco_conn)(out, bd_addr, *(unsigned int *)(p + 0x14), *(unsigned int *)(p + 0x18), *(unsigned short *)(p + 0x1c), *(unsigned short *)(p + 0x1e), p[0x22], pkt);
        *(unsigned short *)(p + 0x20) = pkt;
        goto done;
    }
    ((void (*)(unsigned char *, unsigned char *, int))btsnd_hcic_accept_conn)(out, bd_addr, 0);
done:
    return 0;
}

extern char lbl_804CA684[];
extern char lbl_804CA634[];
extern char lbl_804CA5A8[];
extern int btsnd_hcic_change_conn_type(unsigned short a, unsigned short b);
extern unsigned char btsnd_hcic_setup_esco_conn(unsigned short handle, unsigned int tx_bw, unsigned int rx_bw, unsigned short max_latency, unsigned short voice, unsigned char retx, unsigned short pkt);
void btm_sco_chk_pend_unpark(unsigned char status, unsigned short handle, unsigned char mode)
{
    unsigned short xx;
    unsigned char *p = btm_cb + 0x1854;
    unsigned short pkt;
    unsigned short hci;
    unsigned int ok;
    for (xx = 0; xx < 3; xx++, p += 0x34) {
        if (*(unsigned short *)(p + 8) == 6 && mode == 0 && status == 0 &&
            handle == (hci = BTM_GetHCIConnHandle(p + 0x28))) {
            if (btm_cb[0x27c0] >= 3)
                ((void (*)(int, char *, int, int))LogMsg_2)(0xd0002, lbl_804CA684, hci, btm_cb[0x1909]);
            btm_chg_all_acl_pkt_types(1);
            if (btm_cb[0x1908] == 0) {
                if ((unsigned char)btsnd_hcic_add_SCO_conn(hci, (unsigned short)((*(unsigned short *)(p + 0x20) & 7) << 5)) == 0)
                    ok = 3;
                else
                    goto done;
            } else {
                unsigned short b = *(unsigned short *)(btm_cb + 0x656);
                unsigned short a = *(unsigned short *)(p + 0x20);
                pkt = a & b & 0x3f;
                if (btm_cb[0x636] >= 3)
                    pkt = pkt | ((a | b) & 0x3c0);
                if (btm_cb[0x27c0] >= 3)
                    ((void (*)(int, char *, int, int, int, int, int, int))LogMsg_6)(0xd0002, lbl_804CA634, *(int *)(p + 0x14), *(int *)(p + 0x18), *(unsigned short *)(p + 0x1c), *(unsigned short *)(p + 0x1e), p[0x22], pkt);
                if (btsnd_hcic_setup_esco_conn(hci, *(unsigned int *)(p + 0x14), *(unsigned int *)(p + 0x18), *(unsigned short *)(p + 0x1c), *(unsigned short *)(p + 0x1e), p[0x22], pkt) == 0)
                    ok = 3;
                else {
                    *(unsigned short *)(p + 0x20) = pkt;
                    done:
                    ok = 1;
                }
            }
            if (ok == 1)
                *(unsigned short *)(p + 8) = 3;
        }
    }
}

extern int BTM_ChangeEScoLinkParms(unsigned int, unsigned char *, unsigned short, unsigned short);
extern unsigned short BTM_GetNumScoLinks(void);
void btm_sco_connected(unsigned char kind, unsigned char *key, unsigned short id, unsigned char *out)
{
    unsigned char *p = btm_cb + 0x1854;
    unsigned int i = 0;
    int found = 0;
    unsigned char tmp[6];
    unsigned short st;
    unsigned int use;
    unsigned short *q, *r;
    *(unsigned short *)(btm_cb + 0x18f6) = kind;
    do {
        st = *(unsigned short *)(p + 8);
        use = (unsigned int)(unsigned short)(st - 1);
        if (use <= 2 && p[0xd] != 0 && (key == 0 || memcmp(p + 0x28, key, 6) == 0)) {
            if (kind != 0) {
                if (st == 3) {
                    if (kind != 0x23) {
                        *(unsigned short *)(p + 8) = 0;
                        (*(void (**)(int))(p + 4))(i & 0xffff);
                    }
                } else {
                    *(unsigned short *)(p + 8) = 1;
                }
            } else {
                if (st == 1)
                    found = 1;
                *(unsigned short *)(p + 8) = 4;
                *(unsigned short *)(p + 0xa) = id;
                if (btm_cb[0x1908] == 0) {
                    *(unsigned char *)(p + 0x2e) = 0;
                    if (found) {
                        q = (unsigned short *)(p + 0x1c);
                        *(unsigned short *)(tmp + 0) = q[0];
                        *(unsigned short *)(tmp + 2) = q[2];
                        tmp[4] = p[0x22];
                        BTM_ChangeEScoLinkParms(i & 0xffff, tmp, *(unsigned short *)(p + 0x20), *(unsigned short *)(p + 0x1c));
                    }
                } else if (out != 0) {
                    q = (unsigned short *)(p + 0x24);
                    r = (unsigned short *)out;
                    q[0] = r[0];
                    q[1] = r[1];
                    q[2] = r[2];
                    q[3] = r[3];
                    q[4] = r[4];
                    q[5] = r[5];
                    q[6] = r[6];
                }
                (*(void (**)(int))(p + 0))(i & 0xffff);
            }
            return;
        }
        i++;
        p += 0x34;
    } while (i < 3);
}

#pragma global_optimizer reset
int BTM_RemoveSco(unsigned int i)
{
  unsigned short *q = (unsigned short *) ((btm_cb + (i * 0x34)) + 0x185c);
  unsigned short s;
  int r;
  if ((i >= 3) || ((s = q[0]) == 0))
  {
    return 7;
  }
  if ((q[1] == 0xffff) || (s == 6))
  {
    q[1] = 0xffff;
    q[0] = 0;
    *((unsigned int *) (q + 4)) = 0;
    r = 0;
  }
  else
  {
    q[0] = 5;
    if (btsnd_hcic_disconnect(q[1], 0x13) == 0)
    {
      q[0] = s;
      r = 3;
    }
    else
    {
      r = 1;
    }
  }
  return r;
}

void btm_remove_sco_links(void *k)
{
    unsigned char *p = btm_cb + 0x1854;
    unsigned int i = 0;
    do {
        if (p[0xd] != 0 && memcmp(p + 0x28, k, 6) == 0)
            BTM_RemoveSco(i & 0xffff);
        i++;
        p += 0x34;
    } while (i < 3);
}

void btm_sco_removed(unsigned short hci_handle, unsigned char reason)
{
    unsigned char *p;
    int cnt = 0;
    unsigned short xx;
    *(unsigned short *)(btm_cb + 0x18f6) = reason;
    p = btm_cb + 0x1854;
    for (xx = 0; xx < 3; xx++, p += 0x34) {
        switch (*(unsigned short *)(p + 8)) {
        case 2: case 3: case 4: case 5: case 6:
            cnt++;
            break;
        default:
            break;
        }
    }
    if ((unsigned char)cnt <= 1)
        btm_chg_all_acl_pkt_types(0);
    p = btm_cb + 0x1854;
    for (xx = 0; xx < 3; xx++, p += 0x34) {
        if (*(unsigned short *)(p + 8) != 0 && *(unsigned short *)(p + 8) != 1 &&
            *(unsigned short *)(p + 0xa) == hci_handle) {
            *(unsigned short *)(p + 8) = 0;
            *(unsigned short *)(p + 0xa) = 0xffff;
            p[0xd] = 0;
            *(int *)(p + 0x10) = 0;
            (*(void (**)(int))(p + 4))(xx);
            break;
        }
    }
}

void btm_sco_acl_removed(void *key) {
    unsigned char *p = btm_cb + 0x1854;
    unsigned int i;
    for (i = 0; i < 3; i++) {
        if (*(unsigned short*)(p + 8) != 0 &&
            (key == 0 || (memcmp(p + 0x28, key, 6) == 0 && p[0xd] != 0))) {
            *(unsigned short*)(p + 8) = 0;
            *(int*)(p + 0x10) = 0;
            (*(void (**)(int))(p + 4))((unsigned short)i);
        }
        p += 0x34;
    }
}

void* btm_route_sco_data(void* p)
{
    return GKI_freebuf(p);
}

int BTM_ChangeEScoLinkParms(unsigned int xx, unsigned char *pp, unsigned short u1, unsigned short u2)
{
    char *s = lbl_804CA5A8;
    unsigned short *parms = (unsigned short *)pp;
    unsigned char *p;
    unsigned char *q;
    unsigned short pkt;
    int ret;
    if (xx >= 3) {
        ret = 6;
    } else {
        p = btm_cb + xx * 0x34;
        if (*(unsigned short *)(p + 0x185c) != 4) {
            ret = 6;
        } else {
            q = p + 0x1868;
            if (p[0x1882] == 0 || btm_cb[0x1908] == 0) {
                *(unsigned short *)(q + 0xc) = parms[1] & (*(unsigned short *)(btm_cb + 0x656) & 7);
                if (btm_cb[0x27c0] >= 3)
                    ((void (*)(int, char *, int, int))LogMsg_2)(0xd0002, s + 0x248, *(unsigned short *)(p + 0x185e), *(unsigned short *)(q + 0xc));
                if ((unsigned char)btsnd_hcic_change_conn_type(*(unsigned short *)(p + 0x185e), (unsigned short)((*(unsigned short *)(q + 0xc) & 7) << 5)) == 0)
                    ret = 3;
                else
                    ret = 1;
            } else {
                unsigned short b = *(unsigned short *)(btm_cb + 0x656);
                unsigned short a = parms[1];
                pkt = a & b & 0x3f;
                if (btm_cb[0x636] >= 3)
                    pkt = pkt | ((a | b) & 0x3c0);
                if (btm_cb[0x27c0] >= 3)
                    ((void (*)(int, char *, int))LogMsg_1)(0xd0002, s + 0x28c, *(unsigned short *)(p + 0x185e));
                if (btm_cb[0x27c0] >= 3)
                    ((void (*)(int, char *, int, int, int, int, int, int))LogMsg_6)(0xd0002, s + 0x8c, *(int *)q, *(int *)(q + 4), parms[0], *(unsigned short *)(q + 0xa), pp[4], pkt);
                if ((unsigned char)btsnd_hcic_setup_esco_conn(*(unsigned short *)(p + 0x185e), *(unsigned int *)q, *(unsigned int *)(q + 4), parms[0], *(unsigned short *)(q + 0xa), pp[4], pkt) == 0) {
                    ret = 3;
                } else {
                    parms[1] = pkt;
                    ret = 1;
                }
            }
        }
    }
    return ret;
}

extern char lbl_804CA86C[];
void btm_esco_proc_conn_chg(unsigned char status, unsigned short handle, unsigned char interval, unsigned char window, unsigned short rx, unsigned short tx)
{
    unsigned char *p = btm_cb + 0x1854;
    unsigned short i;
    unsigned char event[16];

    if (btm_cb[0x27c0] >= 4)
        ((void (*)(unsigned int, const char *, unsigned int, unsigned int))LogMsg_2)(0xd0003, lbl_804CA86C, handle, status);
    for (i = 0; i < 3; ++i, p += 0x34) {
        if (*(unsigned short *)(p + 8) == 4 && handle == *(unsigned short *)(p + 10)) {
            if (*(void (**)(int, void *))(p + 16)) {
                memcpy(event + 6, p + 0x28, 6);
                *(unsigned short *)(p + 0x24) = rx;
                *(unsigned short *)(p + 0x26) = tx;
                p[0x2f] = interval;
                p[0x30] = window;
                event[12] = status;
                *(unsigned short *)event = i;
                *(unsigned short *)(event + 2) = rx;
                *(unsigned short *)(event + 4) = tx;
                event[13] = interval;
                event[14] = window;
                (*(void (**)(int, void *))(p + 16))(1, event);
            }
            break;
        }
    }
}

int btm_is_sco_active(unsigned int a) {
    unsigned char *b = btm_cb;
    if (a == *(unsigned short*)(b + 0x185e) && *(unsigned short*)(b + 0x185c) == 4) return 1;
    if (a == *(unsigned short*)(b + 0x1892) && *(unsigned short*)(b + 0x1890) == 4) return 1;
    if (a == *(unsigned short*)(b + 0x18c6) && *(unsigned short*)(b + 0x18c4) == 4) return 1;
    return 0;
}

#pragma global_optimizer off
int btm_num_sco_links_active(void) {
    unsigned char *p = btm_cb;
    int n = 0;
    int v;
    v = *(unsigned short*)(p + 0x185c);
    if (v < 7) { if (v >= 2) n = 1; }
    v = *(unsigned short*)(p + 0x1890);
    if (v < 7) { if (v >= 2) n++; }
    v = *(unsigned short*)(p + 0x18c4);
    if (v < 7) { if (v >= 2) n++; }
    return n;
}
#pragma global_optimizer reset
int btm_is_sco_active_by_bdaddr(void* mac)
{
    unsigned int i;
    unsigned char* p = btm_cb + 0x1854;
    for (i = 0; i < 3; i++, p += 0x34) {
        if (memcmp(p + 0x28, mac, 6) == 0 && *(unsigned short*)(p + 8) == 4)
            return 1;
    }
    return 0;
}

#pragma optimize_for_size on
int BTM_SecRegister(unsigned int* s)
{
    unsigned int* d = (unsigned int*)(btm_cb + 0x190c);
    d[0] = s[1];
    d[1] = s[0];
    d[2] = s[2];
    d[3] = s[3];
    d[4] = s[4];
    d[5] = s[5];
    if (btm_cb[0x27c0] >= 4)
        ((void (*)(int, void*))LogMsg_0)(0xd0003, lbl_804CA8A8);
    return 1;
}
#pragma optimize_for_size reset

#pragma optimize_for_size on
int BTM_SecAddRmtNameNotifyCallback(unsigned int v) {
    unsigned char *p = btm_cb;
    int i;
    for (i = 0; i < 2; p += 4, i++) {
        if (*(int *)(p + 0x192c) == 0) {
            *(unsigned int *)(btm_cb + i * 4 + 0x192c) = v;
            return 1;
        }
    }
    return 0;
}
#pragma optimize_for_size reset
extern unsigned char lbl_804CA940[];
extern int btsnd_hcic_write_pin_type(int);
extern int btsnd_hcic_write_auth_enable(unsigned char);
extern int btsnd_hcic_write_encr_mode(int);
#pragma optimize_for_size on
int BTM_SecDeleteRmtNameNotifyCallback(unsigned int id) {
    unsigned char *p = btm_cb;
    int i;
    for (i = 0; i < 2; p += 4, i++) {
        if (*(unsigned int *)(p + 0x192c) == id) {
            *(unsigned int *)(btm_cb + i * 4 + 0x192c) = 0;
            return 1;
        }
    }
    return 0;
}
#pragma optimize_for_size reset
void BTM_SetPinType(int a, void *b, int c) {
    if (btm_cb[0x27c0] >= 3) {
        ((void (*)(int, void *, int, void *, int))LogMsg_3)(0xd0002, lbl_804CA940, a, b, c);
    }
    if (btm_cb[0x64e] > 1) {
        btsnd_hcic_write_pin_type(a);
    }
    btm_cb[0x20] = a;
    btm_cb[0x21] = c;
    memcpy(btm_cb + 0x22, b, c);
}

extern int strncmp(const void *, const void *, unsigned int);
extern void LogMsg_3(const char *);
extern void LogMsg_6(const char *);
extern int btsnd_hcic_auth_request(unsigned short);
int BTM_SetSecurityLevel(unsigned char is_originator, char *p_name, unsigned char service_id,
                         unsigned short sec_level, unsigned short psm, unsigned int mx_proto_id,
                         unsigned int mx_chan_id)
{
    char *s = lbl_804CA8A8;
    unsigned char *rec;
    unsigned short ii;
    unsigned short first_unused = 0xffff;
    int allocated = 0;

    rec = btm_cb + 0x1990;
    for (ii = 0; ii < 0x18; ii++, rec += 0x3c) {
        if (rec[0xe] & 0x80) {
            if (*(unsigned short *)(rec + 0xc) == psm && *(unsigned int *)rec == mx_proto_id &&
                service_id == rec[0xf] &&
                (!strncmp(p_name, rec + 0x10, 0x15) || !strncmp(p_name, rec + 0x26, 0x15))) {
                allocated = 1;
                break;
            }
        } else if (!allocated) {
            allocated = 1;
            first_unused = ii;
        }
    }
    if (allocated) {
        if (ii >= 0x18) {
            ii = first_unused;
            rec = btm_cb + 0x1990 + ii * 0x3c;
        }
        *(unsigned short *)(rec + 0xc) = psm;
        rec[0xf] = service_id;
        *(unsigned int *)rec = mx_proto_id;
        if (is_originator) {
            *(unsigned int *)(rec + 4) = mx_chan_id;
            rec[0xe] &= ~0x38;
            strncpy(rec + 0x10, p_name, 0x15);
        } else {
            *(unsigned int *)(rec + 8) = mx_chan_id;
            rec[0xe] &= ~0x7;
            strncpy(rec + 0x26, p_name, 0x15);
        }
        rec[0xe] |= (sec_level | 0x80);
        if (btm_cb[0x27c0] >= 3)
            ((void (*)(int, char *, int, int, int, int, int, int))LogMsg_6)(0xd0002, s + 0xe0, ii, service_id, is_originator, psm, mx_proto_id, mx_chan_id);
        if (btm_cb[0x27c0] >= 3)
            ((void (*)(int, char *, int, char *, int))LogMsg_3)(0xd0002, s + 0x128, rec[0xe], p_name, 0x15);
    } else if (btm_cb[0x27c0] >= 2) {
        ((void (*)(int, char *, int))LogMsg_1)(0xd0001, s + 0x170, 0x18);
    }
    return allocated;
}

void BTM_PINCodeReply(void* self, int b, int c, void* d, void* e)
{
    unsigned char* g = btm_cb;
    unsigned char* p;
    if (*(int*)(g + 0x194c) != 0) {
        btu_stop_timer((int)(g + 0x193c));
        *(int*)(g + 0x194c) = 0;
        memset(g + 0x1954, 0xff, 6);
        if (b != 0) {
            g[0x27bf] = 0xe;
            btsnd_hcic_pin_code_neg_reply(self);
        } else {
            g[0x27bf] = 0;
            btsnd_hcic_pin_code_req_reply(self, c, d);
            p = btm_find_dev(self);
            if (p) {
                *(int*)(p + 0x10) = *(int*)e;
                *(int*)(p + 0x14) = ((int*)e)[1];
            }
        }
    }
}

void BTM_SecBond(void *bd_addr, int pin_len, void *p_pin, void *p_cb)
{
    unsigned char *bda = bd_addr;
    unsigned char *p;
    char *s = lbl_804CA8A8;
    unsigned char *in;
    unsigned char r;
    int rc;

    if (btm_cb[0x27c0] >= 3)
        ((void (*)(int, char *, int, int, int, int, int, int))LogMsg_6)(0xd0002, s + 0x230,
            bda[0], bda[1], bda[2], bda[3], bda[4], bda[5]);

    if (pin_len > 0x10) {
        if (btm_cb[0x27c0] >= 1)
            ((void (*)(int, char *, int))LogMsg_1)(0xd0001, s + 0x260, pin_len);
        return;
    }

    p = btm_find_dev(bda);
    if (p == 0) {
        p = btm_sec_alloc_dev(bda);
        if (p == 0) {
            if (btm_cb[0x27c0] >= 1)
                ((void (*)(int, char *))LogMsg_0)(0xd0001, s + 0x280);
            return;
        }
    }

    if (*(unsigned short *)(p + 0x18) != 0xffff && (p[0x76] & 2)) {
        if (btm_cb[0x27c0] >= 2)
            ((void (*)(int, char *))LogMsg_0)(0xd0003, s + 0x2a0);
        return;
    }

    rc = ((int (*)(void *, int))BTM_DeleteStoredLinkKey)(bda, 0);
    if (rc)
        return;
}

unsigned char btm_sec_l2cap_access_req(unsigned char *addr, unsigned short psm, unsigned short handle, unsigned char originator, BtmSecCb cb)
{
    char *s = lbl_804CA8A8;
    unsigned char *dev, *service;
    
    unsigned int flags;
    unsigned char status;
    int found;
    int i;
    unsigned char *p;

    dev = btm_find_dev(addr);
    if (!dev && !(dev = btm_sec_alloc_dev(addr))) {
        if (btm_cb[0x27c0] >= 2)
            ((void (*)(int, char *, int))LogMsg_1)(0xd0001, s + 0x410, psm);
        if (cb)
            cb(addr, 0, 3);
        return 3;
    }
    *(unsigned short *)(dev + 0x18) = handle;
    for (i = 0, service = btm_cb + 0x1990; i < 24; i++, service += 0x3c) {
        if ((service[14] & 0x80) && *(unsigned short *)(service + 12) == psm)
            goto check_service;
    }
    service = 0;
check_service:
    if (!service) {
        if (btm_cb[0x27c0] >= 2)
            ((void (*)(int, char *, int))LogMsg_1)(0xd0001, s + 0x448, psm);
        if (cb)
            cb(addr, 0, 4);
        return 4;
    }
    if (!originator || (originator && !*(void **)dev))
        *(void **)dev = service;
    flags = service[14];
    found = 0;
    for (i = 0, p = btm_cb + 0x1990; i < 24; i++, p += 0x3c) {
        if ((p[14] & 0x80) && *(unsigned short *)(p + 12) == *(unsigned short *)(service + 12)) {
            if (!found) {
                if (service == p)
                    found = 1;
            } else {
                goto check_next;
            }
        }
    }
    p = 0;
check_next:
    if (p) {
        if (btm_cb[0x27c0] >= 4)
            ((void (*)(int, char *, int))LogMsg_1)(0xd0003, s + 0x48c, psm);
        if (cb)
            cb(addr, 0, 0);
        return 0;
    }
    *(BtmSecCb *)(dev + 4) = cb;
    *(void **)(dev + 8) = 0;
    dev[0x81] = flags;
    dev[0x80] = originator;
    if (btm_cb[0x27c0] >= 4)
        ((void (*)(int, char *, int, int, int, int, int))LogMsg_5)(0xd0003, s + 0x4d0, psm, handle, dev[0x7f], dev[0x76], flags);
    if (!originator && (flags & 1)) {
        dev[0x76] &= ~1;
        if (btm_cb[0x27c0] >= 4)
            ((void (*)(int, char *, int, int, int))LogMsg_3)(0xd0003, s + 0x528, *(int *)(dev + 20), *(int *)(dev + 16), dev[0x76]);
    }
    status = btm_sec_execute_procedure(dev);
    if (status != 1 && cb) {
        cb(addr, *(void **)(dev + 8), status);
        *(BtmSecCb *)(dev + 4) = 0;
    }
    return status;
}

void btm_sec_mx_access_request(unsigned char *bd_addr, unsigned short psm, int is_originator, unsigned int mx_proto_id, unsigned int mx_chan_id, BtmSecCb p_callback, void *p_ref_data)
{
    unsigned char *dev = btm_find_dev(bd_addr);
    int i;
    unsigned char *serv;
    unsigned char rc;

    if (dev == 0) {
        dev = btm_sec_alloc_dev(bd_addr);
        if (dev == 0) {
            if (p_callback)
                p_callback(bd_addr, p_ref_data, 3);
            return;
        }
    }
    serv = btm_cb + 0x1990;
    for (i = 0; i < 16; i++, serv += 0x3c) {
        if ((serv[0xe] & 0x80) && *(unsigned short *)(serv + 0xc) == psm
            && *(unsigned int *)serv == mx_proto_id
            && ((is_originator && *(unsigned int *)(serv + 4) == mx_chan_id)
                || (!is_originator && *(unsigned int *)(serv + 8) == mx_chan_id)))
            break;
    }
    if (i == 16)
        serv = 0;
    if (serv == 0) {
        if (p_callback)
            p_callback(bd_addr, p_ref_data, 4);
        if (btm_cb[0x27c0] >= 1)
            ((void (*)(int, const char *, int, int, int))LogMsg_3)(0xd0000, lbl_804CAE00, psm, mx_proto_id, mx_chan_id);
        return;
    }
    *(unsigned char **)dev = serv;
    dev[0x81] = serv[0xe];
    dev[0x80] = is_originator;
    *(void **)(dev + 4) = (void *)p_callback;
    *(void **)(dev + 8) = p_ref_data;
    dev[0x76] &= 0xfe;
    rc = btm_sec_execute_procedure(dev);
    if (rc != 1 && p_callback) {
        if (dev[0x80]) {
            unsigned char *q = *(unsigned char **)dev;
            if (q && *(unsigned int *)q == 3)
                *(unsigned int *)(q + 4) = 0;
        }
        p_callback(bd_addr, p_ref_data, rc);
        *(unsigned int *)(dev + 4) = 0;
    }
}

extern void l2c_link_hci_conn_req(void *);
extern void btsnd_hcic_reject_conn(unsigned char *p, unsigned char *k, unsigned char c);
extern const char lbl_804CAE40[];
void btm_sec_conn_req(void *bda, void *dc)
{
    unsigned char *p;
    unsigned char r;

    if (BTM_CB->sec_req_enable != 0) {
        p = btm_find_dev(bda);
        if (p != 0 && (p[0x76] & 0x10) == 0) {
            if (BTM_CB->trace_level >= 4)
                LogMsg_0(0xd0003, lbl_804CAE40);
            p = GKI_getpoolbuf(2);
            if (p == 0)
                return;
            btsnd_hcic_reject_conn(p, bda, 0xf);
            return;
        }
    }
    r = 0;
    if (BTM_CB->conn_req_cb != 0)
        r = BTM_CB->conn_req_cb(bda, dc);
    if (r == 0) {
        p = GKI_getpoolbuf(2);
        if (p == 0)
            return;
        btsnd_hcic_reject_conn(p, bda, 0xf);
        return;
    }
    memcpy(BTM_CB->req_bda, bda, 6);
    memcpy(BTM_CB->req_dc, dc, 3);
    l2c_link_hci_conn_req(bda);
}

void btm_sec_init(int v)
{
    btm_cb[0x1978] = v;
    memset(btm_cb + 0x1954, 0xff, 6);
}

void btm_sec_dev_reset(void) {
    if (btm_cb[0x1978] == 3) {
        btsnd_hcic_write_auth_enable(1);
        btsnd_hcic_write_encr_mode(1);
    }
}

void btm_sec_abort_access_req(unsigned int id)
{
    unsigned char* p = btm_find_dev((void*)id);
    if (p != 0) {
        void (*cb)(unsigned int, unsigned char*, unsigned char*) = *(void (**)(unsigned int, unsigned char*, unsigned char*))(btm_cb + 0x1920);
        if (cb != 0)
            cb(id, p + 0x22, p + 0x35);
        if (p[0x7f] == 4 || p[0x7f] == 1) {
            unsigned char* q;
            p[0x7f] = 0;
            if (p[0x80] != 0) {
                q = *(unsigned char**)p;
                if (q != 0 && *(unsigned int*)q == 3)
                    *(int*)(q + 4) = 0;
            }
            *(int*)(p + 4) = 0;
        }
    }
}

extern const char lbl_804CAE7C[];
extern const char lbl_804CAEB4[];
extern const char lbl_804CABA4[];
void btm_sec_rmt_name_request_complete(unsigned char *bd_addr, unsigned char *bd_name, unsigned char status)
{
    unsigned char *p_dev_rec;
    unsigned char *q;
    int xx;
    int yy;
    int i;
    void (*cb)(unsigned char *, unsigned char *, unsigned char *);

    if (bd_addr != 0) {
        p_dev_rec = btm_find_dev(bd_addr);
    } else {
        p_dev_rec = btm_cb + 0x1f30;
        for (i = 0; i < 16; i++, p_dev_rec += 0x88) {
            if ((p_dev_rec[0x76] & 0x80) && p_dev_rec[0x7f] == 3)
                break;
        }
        if (i == 16)
            p_dev_rec = 0;
    }
    if (btm_cb[0x27c0] >= 4)
        ((void (*)(int, const char *, int, int))LogMsg_2)(0xd0003, lbl_804CAE7C, status, (p_dev_rec ? p_dev_rec[0x7f] : 0));
    if (p_dev_rec == 0)
        return;
    if (status == 0) {
        memcpy(p_dev_rec + 0x35, bd_name, 0x40);
        p_dev_rec[0x76] |= 8;
        q = btm_cb;
        for (xx = 0; xx < 2; xx++, q += 4) {
            cb = *(void (**)(unsigned char *, unsigned char *, unsigned char *))(q + 0x192c);
            if (cb)
                cb(bd_addr, p_dev_rec + 0x22, p_dev_rec + 0x35);
        }
    }
    if (p_dev_rec[0x82] != 0) {
        if ((p_dev_rec[0x81] & 0x40) && p_dev_rec[0x85] == 0)
            return;
        p_dev_rec[0x82] = 0;
        {
            void (*c2)(unsigned char *, unsigned char *, unsigned char *, unsigned char *, int) =
                *(void (**)(unsigned char *, unsigned char *, unsigned char *, unsigned char *, int))(btm_cb + 0x1914);
            if (c2)
                c2(p_dev_rec + 0x1c, p_dev_rec + 0x22, p_dev_rec + 0x35, p_dev_rec + 0x25, p_dev_rec[0x83]);
        }
        q = btm_cb;
        for (yy = 0; yy < 2; yy++, q += 4) {
            void (*c3)(unsigned char *, unsigned char *, unsigned char *, unsigned char *, int) =
                *(void (**)(unsigned char *, unsigned char *, unsigned char *, unsigned char *, int))(q + 0x1924);
            if (c3)
                c3(p_dev_rec + 0x1c, p_dev_rec + 0x22, p_dev_rec + 0x35, p_dev_rec + 0x25, p_dev_rec[0x83]);
        }
    }
    if ((p_dev_rec[0x81] & 0x40) && (p_dev_rec[0x76] & 2)) {
        p_dev_rec[0x81] &= -0x51;
        btsnd_hcic_disconnect(*(unsigned short *)(p_dev_rec + 0x18), 0x13);
        return;
    }
    if (p_dev_rec[0x7f] == 3) {
        int z = 0;
        p_dev_rec[0x7f] = z;
        if (status != 0) {
            void (*c)(unsigned char *, unsigned int, int) = *(void (**)(unsigned char *, unsigned int, int))(p_dev_rec + 4);
            if (c) {
                c(p_dev_rec + 0x1c, *(unsigned int *)(p_dev_rec + 8), 10);
                *(int *)(p_dev_rec + 4) = z;
            }
        } else {
            unsigned char r = btm_sec_execute_procedure(p_dev_rec);
            if (r != 1) {
                void (*c)(unsigned char *, unsigned int, int) = *(void (**)(unsigned char *, unsigned int, int))(p_dev_rec + 4);
                if (c) {
                    c(p_dev_rec + 0x1c, *(unsigned int *)(p_dev_rec + 8), r);
                    *(int *)(p_dev_rec + 4) = z;
                }
            }
        }
    }
}

void btm_sec_auth_complete(unsigned short handle, unsigned char status)
{
    unsigned char *p_dev_rec;
    unsigned char *p;
    unsigned char res;
    unsigned char prev_state;
    unsigned char cb_flag;

    p_dev_rec = btm_find_dev_by_handle(handle);
    if (btm_cb[0x27c0] >= 4)
        ((void (*)(int, const char *, unsigned char, int))LogMsg_2)(0xd0003, lbl_804CAEB4, status,
            (p_dev_rec ? p_dev_rec[0x7f] : 0));
    if (btm_cb[0x197b] != 0) {
        btm_cb[0x197b] = 0;
        if (btm_cb[0x27c0] >= 5)
            ((void (*)(int, const char *, int))LogMsg_1)(0xd0004, lbl_804CABA4, btm_cb[0x1978] == 3);
        btsnd_hcic_write_auth_enable(btm_cb[0x1978] == 3);
    }
    if (btm_cb[0x197c] != 0) {
        btm_cb[0x197c] = 0;
        btsnd_hcic_write_pin_type(btm_cb[0x20]);
    }
    if (p_dev_rec != 0 && (p_dev_rec[0x81] & 0x40)) {
        if (btm_cb[0x197d] == 0) {
            p_dev_rec[0x81] &= ~0x50;
            cb_flag = btm_cb[0x197e];
            if (cb_flag != 0) {
                p = btm_find_dev_by_handle(handle);
                if (p != 0) {
                    if ((p[0x81] & 0x40) != 0)
                        btm_cb[0x197e] = cb_flag;
                    else {
                        prev_state = p[0x7f];
                        if (prev_state != 5) {
                            p[0x7f] = 5;
                            if (btsnd_hcic_disconnect(handle, cb_flag) == 0)
                                p[0x7f] = prev_state;
                        }
                    }
                }
            }
        }
    }
    if (p_dev_rec != 0) {
        if (p_dev_rec[0x7f] != 1) {
            if (*(void (**)(unsigned char *, unsigned char *, unsigned char *, unsigned char))(btm_cb + 0x191c) != 0) {
                if (status != 0)
                    (*(void (**)(unsigned char *, unsigned char *, unsigned char *, unsigned char))(btm_cb + 0x191c))(
                        p_dev_rec + 0x1c, p_dev_rec + 0x22, p_dev_rec + 0x35, status);
            }
        } else {
            if (status == 0x0c && (p_dev_rec[0x76] & 6) == 6)
                status = 0;
            if (*(void (**)(unsigned char *, unsigned char *, unsigned char *, unsigned char))(btm_cb + 0x191c) != 0)
                (*(void (**)(unsigned char *, unsigned char *, unsigned char *, unsigned char))(btm_cb + 0x191c))(
                    p_dev_rec + 0x1c, p_dev_rec + 0x22, p_dev_rec + 0x35, status);
            p_dev_rec[0x7f] = 0;
            if (p_dev_rec[0x81] & 0x40) {
                p_dev_rec[0x81] &= ~0x50;
                btsnd_hcic_disconnect(*(unsigned short *)(p_dev_rec + 0x18), 0x13);
                return;
            }
            if (status != 0) {
                if (*(void (**)(unsigned char *, unsigned int, int))(p_dev_rec + 4) != 0) {
                    if (p_dev_rec[0x80] != 0) {
                        unsigned char *q = *(unsigned char **)p_dev_rec;
                        if (q != 0 && *(unsigned int *)q == 3)
                            *(int *)(q + 4) = 0;
                    }
                    (*(void (**)(unsigned char *, unsigned int, int))(p_dev_rec + 4))(
                        p_dev_rec + 0x1c, *(unsigned int *)(p_dev_rec + 8), 0xa);
                    *(int *)(p_dev_rec + 4) = 0;
                }
                btsnd_hcic_disconnect(*(unsigned short *)(p_dev_rec + 0x18), 0x5);
                return;
            }
            p_dev_rec[0x76] |= 2;
            res = btm_sec_execute_procedure(p_dev_rec);
            if (res == 1)
                return;
            if (*(void (**)(unsigned char *, unsigned int, int))(p_dev_rec + 4) != 0) {
                if (p_dev_rec[0x80] != 0) {
                    unsigned char *q = *(unsigned char **)p_dev_rec;
                    if (q != 0 && *(unsigned int *)q == 3)
                        *(int *)(q + 4) = 0;
                }
                (*(void (**)(unsigned char *, unsigned int, int))(p_dev_rec + 4))(
                    p_dev_rec + 0x1c, *(unsigned int *)(p_dev_rec + 8), res);
                *(int *)(p_dev_rec + 4) = 0;
            }
        }
    }
}

extern const char lbl_804CAEB4[];
extern const char lbl_804CABA4[];
extern char lbl_804CAEE8[];
extern unsigned char lbl_8055F740;
extern unsigned char lbl_8055F741;
extern unsigned char lbl_8055F742;
extern unsigned char lbl_8055F743;
extern unsigned char lbl_8055F744;
extern unsigned char lbl_8055F745;
void btm_sec_mkey_comp_event(unsigned short handle, unsigned char status, unsigned char flag)
{
    unsigned char *dev = btm_find_dev_by_handle(handle);
    unsigned char addr[6];
    void (*cb)(unsigned char *, unsigned char, unsigned char);
    addr[0] = lbl_8055F740;
    addr[1] = lbl_8055F741;
    addr[2] = lbl_8055F742;
    addr[3] = lbl_8055F743;
    addr[4] = lbl_8055F744;
    addr[5] = lbl_8055F745;
    if (btm_cb[0x27c0] >= 4)
        ((void (*)(int, char *, int, int))LogMsg_2)(0xd0003, lbl_804CAEE8, status, (dev ? dev[0x7f] : 0));
    cb = *(void (**)(unsigned char *, unsigned char, unsigned char))(btm_cb + 0x27b0);
    if (cb) {
        if (!dev) cb(addr, status, flag);
        else cb(dev + 0x1c, status, flag);
    }
}

int btm_sec_is_bonding(unsigned int id)
{
    unsigned char* p = btm_find_dev_by_handle(id);
    if (p != 0 && (p[0x81] & 0x40))
        return 1;
    return 0;
}

void btm_sec_connected(unsigned char *addr, unsigned short handle, unsigned char status, unsigned char enc)
{
    extern const char lbl_804CAF4C[];
    unsigned char *p = btm_find_dev(addr);
    unsigned char result;
    unsigned char *entry;
    int i;

    if (btm_cb[0x27c0] >= 4)
        ((void (*)(int, const char *, int, int, int))LogMsg_3)(0xd0003, lbl_804CAF4C, handle, status, enc);
    if (!p) {
        if (!status) {
            if (!(p = btm_sec_alloc_dev(addr)))
                return;
        } else return;
    } else {
        *(unsigned int *)(p + 12) = (*(unsigned int *)(btm_cb + 0x1974))++;
        p[0x85] = 1;
    }
    if (p[0x81] & 0x40) {
        if (btm_cb[0x197b]) {
            btm_cb[0x197b] = 0;
            if (btm_cb[0x27c0] >= 5)
                ((void (*)(int, const char *, int))LogMsg_1)(0xd0004, lbl_804CABA4, btm_cb[0x1978] == 3);
            btsnd_hcic_write_auth_enable(btm_cb[0x1978] == 3);
        }
        if (btm_cb[0x197c]) {
            btm_cb[0x197c] = 0;
            btsnd_hcic_write_pin_type(btm_cb[0x20]);
        }
    }
    if (status) {
        if (status == 5 || status == 6 || status == 0xe || status == 0x18 ||
            status == 0x26 || status == 0x29 || status == 0x25 || status == 0x17 ||
            status == 0x22 || (p[0x81] & 0x40)) {
            p[0x81] &= ~0x50;
            p[0x76] &= ~0x10;
            if (*(unsigned int *)(btm_cb + 0x194c)) {
                btu_stop_timer((int)(btm_cb + 0x193c));
                *(unsigned int *)(btm_cb + 0x194c) = 0;
                status = 0xe;
            }
            if (btm_cb[0x27bf] == 0xe)
                status = 0xe;
            if (*(void (**)(unsigned char *, unsigned char *, unsigned char *, int))(btm_cb + 0x191c))
                (*(void (**)(unsigned char *, unsigned char *, unsigned char *, int))(btm_cb + 0x191c))(p + 0x1c, p + 0x22, p + 0x35, status);
        } else if (*(BtmSecCb *)(p + 4)) {
            if (p[0x80] && *(unsigned int **)p && **(unsigned int **)p == 3)
                (*(unsigned int **)p)[1] = 0;
            if (status == 8 || status == 0x1f || status == 4)
                (*(BtmSecCb *)(p + 4))(p + 0x1c, *(void **)(p + 8), 8);
            else
                (*(BtmSecCb *)(p + 4))(p + 0x1c, *(void **)(p + 8), 10);
        }
        return;
    }
    if ((p[0x81] & 0x40) && p[0x82]) {
        p[0x82] = 0;
        if (*(void (**)(unsigned char *, unsigned char *, unsigned char *, unsigned char *, int))(btm_cb + 0x1914))
                (*(void (**)(unsigned char *, unsigned char *, unsigned char *, unsigned char *, int))(btm_cb + 0x1914))(p + 0x1c, p + 0x22, p + 0x35, p + 0x25, p[0x83]);
        for (entry = btm_cb, i = 0; i < 2; i++, entry += 4) {
            if (*(void (**)(unsigned char *, unsigned char *, unsigned char *, unsigned char *, int))(entry + 0x1924))
                (*(void (**)(unsigned char *, unsigned char *, unsigned char *, unsigned char *, int))(entry + 0x1924))(p + 0x1c, p + 0x22, p + 0x35, p + 0x25, p[0x83]);
        }
        if (*(void (**)(unsigned char *, unsigned char *, unsigned char *, int))(btm_cb + 0x191c))
                (*(void (**)(unsigned char *, unsigned char *, unsigned char *, int))(btm_cb + 0x191c))(p + 0x1c, p + 0x22, p + 0x35, 0);
        p[0x81] &= ~0x50;
        btsnd_hcic_disconnect(handle, 0x13);
        return;
    }
    *(unsigned short *)(p + 0x18) = handle;
    p[0x76] &= ~7;
    if (enc)
        p[0x76] |= 6;
    if (btm_cb[0x1978] == 3)
        p[0x76] |= 2;
    p[0x84] = 0;
    if (!(p[0x76] & 8) || p[0x80]) {
        result = btm_sec_execute_procedure(p);
        if (result != 1 && *(BtmSecCb *)(p + 4)) {
            if (p[0x80] && *(unsigned int **)p && **(unsigned int **)p == 3)
                (*(unsigned int **)p)[1] = 0;
            (*(BtmSecCb *)(p + 4))(p + 0x1c, *(void **)(p + 8), result);
            *(BtmSecCb *)(p + 4) = 0;
        }
    }
}

int btm_sec_disconnect(unsigned short id, int arg)
{
    unsigned char* p = btm_find_dev_by_handle(id);
    unsigned char old;
    if (p == 0)
        return 5;
    if (p[0x81] & 0x40) {
        btm_cb[0x197e] = arg;
        return 0;
    }
    old = p[0x7f];
    if (old == 5)
        return 1;
    p[0x7f] = 5;
    if (btsnd_hcic_disconnect(id, arg))
        return 1;
    p[0x7f] = old;
    return 3;
}

void btm_sec_disconnected(unsigned short handle, unsigned short reason)
{
    unsigned char *p = btm_find_dev_by_handle(handle);
    if (p != 0) {
        if (p[0x81] & 0x40) {
            if (*(void (**)(unsigned char *, unsigned char *, unsigned char *, int))(btm_cb + 0x191c) != 0) {
                if (reason == 0x17)
                    (*(void (**)(unsigned char *, unsigned char *, unsigned char *, int))(btm_cb + 0x191c))(p + 0x1c, p + 0x22, p + 0x35, 0x17);
                else
                    (*(void (**)(unsigned char *, unsigned char *, unsigned char *, int))(btm_cb + 0x191c))(p + 0x1c, p + 0x22, p + 0x35, 5);
            }
        }
        if (*(int *)(btm_cb + 0x194c) != 0 && memcmp(btm_cb + 0x1954, p + 0x1c, 6) == 0) {
            btu_stop_timer((int)(btm_cb + 0x193c));
            *(int *)(btm_cb + 0x194c) = 0;
            memset(btm_cb + 0x1954, 0xff, 6);
            if (*(void (**)(unsigned char *, unsigned char *, unsigned char *, int))(btm_cb + 0x191c) != 0)
                (*(void (**)(unsigned char *, unsigned char *, unsigned char *, int))(btm_cb + 0x191c))(p + 0x1c, p + 0x22, p + 0x35, 0xe);
        }
        *(unsigned short *)(p + 0x18) = 0xffff;
        p[0x7f] = 0;
        p[0x76] &= 0xf8;
        p[0x81] = (unsigned char)(p[0x81] >> 7) << 7;
        *(int *)(p + 4) = 0;
    }
}

void btm_sec_link_key_notification(unsigned char *bda, unsigned char *key, int key_type) {
    unsigned char *p = btm_find_dev(bda);
    unsigned char *q;
    int i;
    if (p == 0) {
        p = btm_sec_alloc_dev(bda);
        if (p == 0) return;
    }
    if (btm_cb[0x27c0] >= 4)
        ((void (*)(int, char *, int, int, int, int, int, int))LogMsg_6)(0xd0003, lbl_804CAF90, bda[0], bda[1], bda[2], bda[3], bda[4], bda[5]);
    if (btm_cb[0x27c0] >= 4)
        ((void (*)(int, char *, int))LogMsg_1)(0xd0003, lbl_804CAFD4, key_type);
    if (btm_cb[0x636] < 1) {
        p[0x83] = 0xff;
    } else {
        p[0x83] = key_type;
    }
    p[0x76] |= 0x10;
    memcpy(p + 0x25, key, 0x10);
    if (!(p[0x76] & 8) || ((p[0x81] & 0x40) && p[0x85] == 0)) {
        p[0x82] = 1;
        return;
    }
    {
        void (*cb)(unsigned char *, unsigned char *, unsigned char *, unsigned char *, int) = *(void (**)(unsigned char *, unsigned char *, unsigned char *, unsigned char *, int))(btm_cb + 0x1914);
        if (cb) cb(bda, p + 0x22, p + 0x35, key, p[0x83]);
    }
    q = btm_cb;
    for (i = 0; i < 2; i++) {
        void (*cb)(unsigned char *, unsigned char *, unsigned char *, unsigned char *, int) = *(void (**)(unsigned char *, unsigned char *, unsigned char *, unsigned char *, int))(q + 0x1924);
        if (cb) cb(bda, p + 0x22, p + 0x35, key, p[0x83]);
        q += 4;
    }
}

extern unsigned char* btm_find_dev(void* key);
extern unsigned char* btm_sec_alloc_dev(void* key);
extern void btsnd_hcic_link_key_req_reply(void* bd_addr, void* link_key);
extern char lbl_804CB000[];
void btm_sec_link_key_request(unsigned char *p_bda)
{
    unsigned char *p_dev_rec = btm_find_dev(p_bda);
    unsigned char (*cb)(unsigned char *, unsigned char *);
    unsigned char key[0x10];
    if (btm_cb[0x27c0] >= 4)
        ((void (*)(int, const char *, int, int, int, int, int, int))LogMsg_6)(0xd0003, lbl_804CB000,
            p_bda[0], p_bda[1], p_bda[2], p_bda[3], p_bda[4], p_bda[5]);
    if (p_dev_rec != 0) {
        if (p_dev_rec[0x76] & 0x10) {
            btsnd_hcic_link_key_req_reply(p_bda, p_dev_rec + 0x25);
            return;
        }
    }
    if (p_dev_rec == 0) {
        p_dev_rec = btm_sec_alloc_dev(p_bda);
    }
    if (!(p_dev_rec[0x81] & 0x40)) {
        cb = *(unsigned char (**)(unsigned char *, unsigned char *))(btm_cb + 0x1918);
        if (cb != 0) {
            if (p_dev_rec != 0) {
                if (cb(p_bda, p_dev_rec + 0x25) == 0) {
                    btsnd_hcic_link_key_req_reply(p_bda, p_dev_rec + 0x25);
                    return;
                }
            } else {
                if (cb(p_bda, key) == 0) {
                    btsnd_hcic_link_key_req_reply(p_bda, key);
                    return;
                }
            }
        }
    }
    btsnd_hcic_link_key_neg_reply(p_bda);
}

void btm_sec_pin_code_request_timeout(void) {
    unsigned char* b = btm_cb;
    int z = 0;
    if (b[0x27c0] >= 4) {
        ((void (*)(int, void*))LogMsg_0)(0xd0003, lbl_804CB040);
    }
    *(int*)(b + 0x194c) = z;
    memset(btm_cb + 0x1954, 0xff, 6);
    btsnd_hcic_pin_code_neg_reply(b + 0x27b4);
}

extern int btsnd_hcic_pin_code_neg_reply(unsigned char *s);
extern int btsnd_hcic_pin_code_req_reply(unsigned char *k, int pin_len, unsigned char *pin);
extern int btsnd_hcic_write_auth_enable(unsigned char c);
extern unsigned char *btm_find_dev(void *key);
extern unsigned char *btm_sec_alloc_dev(void *key);
extern void btu_start_timer(void *p, short a, int b);
void btm_sec_pin_code_request_timeout(void);
void btm_sec_pin_code_request(unsigned char *bd_addr)
{
    unsigned char *p_dev_rec;
    unsigned int status = 0;
    unsigned int x = 0;
    char *s = lbl_804CA8A8;
    unsigned char *c = btm_cb;

    if (c[0x27c0] >= 4)
        ((void (*)(int, char *, int, int, int, int, int, int))LogMsg_6)(
            0xd0003, s + 0x7bc,
            bd_addr[0], bd_addr[1], bd_addr[2], bd_addr[3], bd_addr[4], bd_addr[5]);
    if (c[0x1979] == 0 && c[0x20] == 1) {
        if (btm_find_dev(bd_addr) == 0) {
            unsigned char *q = btm_cb + 0x1f30;
            unsigned int i = 0;
            do {
                if (q[0x76] & 0xff) {
                    if (q[0xfe] & 0xff) {
                        if (q[0x186] & 0xff) {
                            if (q[0x20e] & 0xff) {
                                if (q[0x296] & 0xff) {
                                    if (q[0x31e] & 0xff) {
                                        if (q[0x3a6] & 0xff) {
                                            if (q[0x42e] & 0xff)
                                                x++;
                                            else
                                                break;
                                        } else break;
                                    } else break;
                                } else break;
                            } else break;
                        } else break;
                    } else break;
                } else break;
                q += 0x440;
                i++;
            } while (i < 2);
        }
        if (x >= 16) {
            btsnd_hcic_pin_code_neg_reply(bd_addr);
            return;
        }
        btsnd_hcic_pin_code_req_reply(bd_addr, c[0x21], c + 0x22);
        return;
    }

    p_dev_rec = btm_find_dev(bd_addr);
    if (p_dev_rec == 0) {
        p_dev_rec = btm_sec_alloc_dev(bd_addr);
        memcpy(btm_cb + 0x1954, bd_addr, 6);
    }
    if (p_dev_rec != 0) {
        if (memcmp(bd_addr, c + 0x27b4, 6) == 0) {
            memcpy(p_dev_rec + 0x22, c + 0x27ba, 3);
            if (p_dev_rec[0x81] & 0x40) {
                if (c[0x27c0] >= 4)
                    ((void (*)(int, void *))LogMsg_0)(0xd0003, s + 0x7fc);
                btsnd_hcic_pin_code_req_reply(bd_addr, c[0x197f], c + 0x1980);
            } else {
                if (c[0x197b] != 0) {
                    c[0x197b] = 0;
                    if (c[0x27c0] >= 5)
                        ((void (*)(int, char *, int))LogMsg_1)(0xd0004, s + 0x82c,
                            c[0x1978] == 3);
                    btsnd_hcic_write_auth_enable(c[0x1978] == 3);
                }
                if (c[0x1979] == 0 && *(int *)(c + 0x1910) != 0) {
                    if (p_dev_rec[0x80] == 0 && (p_dev_rec[0x23] & 0x1f) == 5
                        && (p_dev_rec[0x24] & 0x40)) {
                        memcpy(c + 0x27b4, bd_addr, 6);
                        memcpy(c + 0x27ba, p_dev_rec + 0x22, 3);
                        goto setup_pin;
                    }
                    status = 1;
                }
            }
        } else {
            memcpy(c + 0x27b4, bd_addr, 6);
            memcpy(c + 0x27ba, p_dev_rec + 0x22, 3);
setup_pin:
            *(void **)(c + 0x194c) = btm_sec_pin_code_request_timeout;
            btu_start_timer(c + 0x193c, 0x16, 0x3c);
            (*(void (**)(unsigned char *, unsigned char *, unsigned char *))(c + 0x1910))(
                bd_addr, p_dev_rec + 0x22, p_dev_rec + 0x35);
        }
    } else {
        status = 1;
    }
    if (status != 0) {
        if (c[0x27c0] >= 2)
            ((void (*)(int, char *, int, int, void *))LogMsg_3)(0xd0001, s + 0x85c,
                c[0x1979], *(int *)(c + 0x1910), p_dev_rec);
        btsnd_hcic_pin_code_neg_reply(bd_addr);
    }
}

void btm_sec_update_clock_offset(unsigned int id, unsigned short v) {
    unsigned char* p = ((unsigned char* (*)(unsigned int))btm_find_dev_by_handle)(id);
    if (p != 0) {
        unsigned short* q;
        *(unsigned short*)(p + 0x1a) = v | 0x8000;
        q = (unsigned short*)BTM_InqDbRead(p + 0x1c);
        if (q != 0) {
            *q = v | 0x8000;
        }
    }
}

extern unsigned char btm_initiate_rem_name(unsigned char *bda, int a, int b, int c, int d);
unsigned char btm_sec_start_authorization(unsigned char *p)
{
    unsigned char *name = 0;
    unsigned char cls;
    unsigned char saved;

    if ((p[0x76] & 8) || *(unsigned short *)(p + 0x18) == 0xffff) {
        unsigned char *rec;
        if (*(void **)(btm_cb + 0x190c) == 0)
            return 4;
        rec = *(unsigned char **)p;
        if (rec != 0) {
            if (p[0x80] != 0)
                name = rec + 0x10;
            else
                name = rec + 0x26;
            cls = rec[0xf];
        } else {
            cls = 0;
        }
        p[0x7f] = 4;
        {
            unsigned char r = (*(unsigned char (**)(unsigned char *, unsigned char *, unsigned char *, unsigned char *, unsigned char, unsigned char))(btm_cb + 0x190c))(p + 0x1c, p + 0x22, p + 0x35, name, cls, p[0x80]);
            if (r == 0) {
                unsigned char f = p[0x76];
                p[0x7f] = 0;
                p[0x76] = f | 1;
            }
            return r;
        }
    }
    saved = p[0x7f];
    p[0x7f] = 3;
    if (btm_initiate_rem_name(p + 0x1c, 0, 2, 0x1e, 0) != 1)
        p[0x7f] = saved;
    return 1;
}

extern unsigned char btm_sec_execute_procedure(unsigned char *);
extern unsigned char lbl_804CB29C[];
extern void LogMsg_0(int, const char *);
unsigned char btm_sec_collision_timeout(void)
{
    unsigned char r;
    unsigned char *p;
    int zero = 0;
    if (btm_cb[0x27c0] >= 4) {
        ((void (*)(int, void *))LogMsg_0)(0xd0003, lbl_804CB29C);
    }
    *(int *)(btm_cb + 0x196c) = zero;
    r = btm_sec_execute_procedure(*(unsigned char **)(btm_cb + 0x1938));
    if (r != 1) {
        p = *(unsigned char **)(btm_cb + 0x1938);
        if (*(void **)(p + 4) != 0) {
            if (p[0x80] != 0) {
                unsigned char *q = *(unsigned char **)p;
                if (q != 0 && *(unsigned int *)q == 3)
                    *(int *)(q + 4) = zero;
            }
            goto call;
        }
    }
    goto done;
call:
    p = *(unsigned char **)(btm_cb + 0x1938);
    ((void (*)(unsigned char *, unsigned char *, int))*(void **)(p + 4))(p + 0x1c, *(unsigned char **)(p + 8), r);
done:
    *(int *)(*(unsigned char **)(btm_cb + 0x1938) + 4) = zero;
    return 0;
}

void* btm_read_trusted_mask(void* key) {
    unsigned char* p = btm_find_dev(key);
    if (p != 0) return p + 0x10;
    return 0;
}

extern char lbl_804CB2B8[];
void btu_hcif_command_status_evt(unsigned char *p);
void btu_hcif_link_key_notification_evt(unsigned char *p);
void btu_hcif_command_complete_evt(unsigned char *p, unsigned short evt_len);
void btu_hcif_connection_comp_evt(unsigned char *p);
void btu_hcif_connection_request_evt(unsigned char* p);
void btu_hcif_qos_setup_comp_evt(unsigned char *p);
void btu_hcif_esco_connection_comp_evt(unsigned char *p);
void btu_hcif_process_event(unsigned char *p_msg)
{
    unsigned char *p = p_msg + *(unsigned short *)(p_msg + 4);
    unsigned int hci_evt_code = p[8];
    unsigned int hci_evt_len = p[9];

    if (btm_cb[0x64e] == 0 && hci_evt_code != 0xe && hci_evt_code != 0xf)
        return;
    switch (hci_evt_code) {
    case 1:
        btm_process_inq_complete(p[0xa]);
        break;
    case 2:
        btm_process_inq_results(p + 0xa, 0);
        break;
    case 0x22:
        btm_process_inq_results(p + 0xa, 1);
        break;
    case 3:
        btu_hcif_connection_comp_evt(p + 0xa);
        break;
    case 4:
        btu_hcif_connection_request_evt(p + 0xa);
        break;
    case 5: {
        unsigned char reason = p[0xd];
        unsigned short handle = (p[0xb] + (p[0xc] << 8)) & 0xfff;
        if (!(unsigned char)l2c_link_hci_disc_comp(handle, reason)) {
            btm_sco_removed(handle, reason);
            btm_sec_disconnected(handle, reason);
        }
        break;
    }
    case 6:
        btm_sec_auth_complete((unsigned short)(p[0xb] + (p[0xc] << 8)), p[0xa]);
        break;
    case 7: {
        unsigned char status = p[0xa];
        unsigned char *bdn = p + 0x11;
        unsigned char bd[6];
        bd[5] = p[0xb];
        bd[4] = p[0xc];
        bd[3] = p[0xd];
        bd[2] = p[0xe];
        bd[1] = p[0xf];
        bd[0] = p[0x10];
        btm_process_remote_name(bd, bdn, (unsigned short)(hci_evt_len - 7), status);
        btm_sec_rmt_name_request_complete(bd, bdn, status);
        break;
    }
    case 8: {
        unsigned char status = p[0xa];
        unsigned char enc = p[0xd];
        unsigned short handle = p[0xb] + (p[0xc] << 8);
        btm_acl_encrypt_change(handle, status, enc);
        btm_sec_encrypt_change(handle, status, enc);
        break;
    }
    case 0xa:
        btm_sec_mkey_comp_event((unsigned short)(p[0xb] + (p[0xc] << 8)), p[0xa], p[0xd]);
        break;
    case 0xb:
        btm_read_remote_features_complete(p + 0xa);
        break;
    case 0xc:
        btm_read_remote_version_complete(p + 0xa);
        break;
    case 0xd:
        btu_hcif_qos_setup_comp_evt(p + 0xa);
        break;
    case 0xe:
        btu_hcif_command_complete_evt(p + 0xa, hci_evt_len);
        break;
    case 0xf:
        btu_hcif_command_status_evt(p + 0xa);
        break;
    case 0x10:
        LogMsg_0(0x70000, lbl_804CB2B8);
        if ((unsigned char)BTM_IsDeviceUp())
            BTM_DeviceReset(0);
        break;
    case 0x12: {
        unsigned char status = p[0xa];
        unsigned char bd[6];
        unsigned char role;
        bd[5] = p[0xb];
        bd[4] = p[0xc];
        bd[3] = p[0xd];
        bd[2] = p[0xe];
        bd[1] = p[0xf];
        bd[0] = p[0x10];
        role = p[0x11];
        if (status == 0) {
            l2c_link_role_changed(bd, role);
            btm_acl_role_changed(status, bd, role);
        }
        break;
    }
    case 0x13:
        l2c_link_process_num_completed_pkts(p + 0xa);
        break;
    case 0x14: {
        unsigned char status = p[0xa];
        unsigned short handle = p[0xb] + (p[0xc] << 8);
        unsigned char mode = p[0xd];
        unsigned short interval = p[0xe] + (p[0xf] << 8);
        btm_sco_chk_pend_unpark(status, handle, mode);
        btm_pm_proc_mode_change(status, handle, mode, interval);
        hidd_pm_proc_mode_change(status, mode, interval);
        break;
    }
    case 0x15:
        if (p[0xa] != 0) {
            p[9] = 1;
            btm_return_link_keys_evt(p + 9);
        }
        break;
    case 0x16: {
        unsigned char bd[6];
        bd[5] = p[0xa];
        bd[4] = p[0xb];
        bd[3] = p[0xc];
        bd[2] = p[0xd];
        bd[1] = p[0xe];
        bd[0] = p[0xf];
        l2c_pin_code_request(bd);
        btm_sec_pin_code_request(bd);
        break;
    }
    case 0x17: {
        unsigned char bd[6];
        bd[5] = p[0xa];
        bd[4] = p[0xb];
        bd[3] = p[0xc];
        bd[2] = p[0xd];
        bd[1] = p[0xe];
        bd[0] = p[0xf];
        btm_sec_link_key_request(bd);
        break;
    }
    case 0x18:
        btu_hcif_link_key_notification_evt(p + 0xa);
        break;
    case 0x1c:
        if (p[0xa] == 0) {
            unsigned short handle = (p[0xb] + (p[0xc] << 8)) & 0xfff;
            unsigned short offset = p[0xd] + (p[0xe] << 8);
            btm_process_clk_off_comp_evt(handle, offset);
            btm_sec_update_clock_offset(handle, offset);
        }
        break;
    case 0x1e:
        l2c_link_hci_qos_violation((p[0xa] + (p[0xb] << 8)) & 0xfff);
        break;
    case 0x21:
        break;
    case 0x2c:
        btu_hcif_esco_connection_comp_evt(p + 0xa);
        break;
    case 0x2d:
        btm_esco_proc_conn_chg(p[0xa], (unsigned short)(p[0xb] + (p[0xc] << 8)), p[0xd], p[0xe],
                               (unsigned short)(p[0xf] + (p[0x10] << 8)),
                               (unsigned short)(p[0x11] + (p[0x12] << 8)));
        break;
    case 0xef:
    case 0xff:
        btm_vendor_specific_evt(p + 0xa, (void *)hci_evt_len);
        break;
    }
}

void btu_hcif_send_cmd(unsigned char *p)
{
    unsigned short opcode;
    unsigned char *buf;

    if (p != 0 && *(unsigned short *)(btu_cb + 0x6c) != 0) {
        GKI_enqueue(btu_cb + 0x64, p);
        p = 0;
    }
    if (*(unsigned short *)(btu_cb + 0x80) == 0 && btm_cb[0x64e] == 0) {
        *(unsigned short *)(btu_cb + 0x80) = *(unsigned short *)(btu_cb + 0x6c) + 1;
    }
    while (*(unsigned short *)(btu_cb + 0x80) != 0) {
        if (p == 0) {
            p = GKI_dequeue((int *)(btu_cb + 0x64));
        }
        if (p == 0) {
            break;
        }
        {
            unsigned char *h = p + *(unsigned short *)(p + 4);
            opcode = h[8] + (h[9] << 8);
        }
        if (opcode != 0xc03 && opcode != 0xc35) {
            buf = GKI_getpoolbuf(2);
            if (buf != 0) {
                memcpy(buf, p, 8);
                memcpy(buf + *(unsigned short *)(buf + 4) + 8,
                       p + *(unsigned short *)(p + 4) + 8,
                       *(unsigned short *)(p + 2));
                GKI_enqueue(btu_cb + 0x70, buf);
                btu_start_timer(btu_cb + 0x4c, 0x3c, 8);
            }
        }
        *(unsigned short *)(btu_cb + 0x80) = *(unsigned short *)(btu_cb + 0x80) - 1;
        bte_hcisu_send(p, 0x2000);
        p = 0;
    }
    if (p != 0) {
        GKI_enqueue(btu_cb + 0x64, p);
    }
}

void btu_hcif_connection_comp_evt(unsigned char *p)
{
    unsigned char buf[6];
    unsigned char out[14];
    int id;
    unsigned char kind;

    kind = p[0];
    id = (p[1] + (p[2] << 8)) & 0xfff;
    buf[5] = p[3];
    buf[4] = p[4];
    buf[3] = p[5];
    buf[2] = p[6];
    buf[1] = p[7];
    buf[0] = p[8];
    if (p[9] == 1) {
        btm_sec_connected(buf, id, kind, p[10]);
        l2c_link_hci_conn_comp(kind, id, buf);
        return;
    }
    memset(out, 0, 0xe);
    memcpy(out + 4, buf, 6);
    if (p[10] == 0) {
        btm_sco_connected(kind, buf, id, out);
    } else {
        btm_sco_connected(kind, buf, id, out);
    }
}

#pragma global_optimizer off
void btu_hcif_connection_request_evt(unsigned char* p)
{
    unsigned char a[6];
    unsigned char b[3];
    unsigned char t;
    t = p[9];
    if (t != 1) {
        a[5] = p[0];
        a[4] = p[1];
        a[3] = p[2];
        a[2] = p[3];
        a[1] = p[4];
        a[0] = p[5];
        b[2] = p[6];
        b[1] = p[7];
        b[0] = p[8];
        btm_sco_conn_req(a, b);
    } else {
        a[5] = p[0];
        a[4] = p[1];
        a[3] = p[2];
        a[2] = p[3];
        a[1] = p[4];
        a[0] = p[5];
        b[2] = p[6];
        b[1] = p[7];
        b[0] = p[8];
        btm_sec_conn_req(a, b);
    }
}

void btu_hcif_qos_setup_comp_evt(unsigned char *p)
{
    unsigned int flow[6];
    unsigned char status = p[0];
    unsigned short handle = p[1] + (p[2] << 8);

    ((unsigned char *)flow)[0] = p[3];
    ((unsigned char *)flow)[1] = p[4];
    flow[1] = p[5] + ((unsigned int)p[6] << 8) + ((unsigned int)p[7] << 16) + ((unsigned int)p[8] << 24);
    flow[3] = p[9] + ((unsigned int)p[10] << 8) + ((unsigned int)p[11] << 16) + ((unsigned int)p[12] << 24);
    flow[4] = p[13] + ((unsigned int)p[14] << 8) + ((unsigned int)p[15] << 16) + ((unsigned int)p[16] << 24);
    flow[5] = p[17] + ((unsigned int)p[18] << 8) + ((unsigned int)p[19] << 16) + ((unsigned int)p[20] << 24);
    btm_qos_setup_complete(status, handle, (unsigned char *)flow);
}

void btu_hcif_esco_connection_comp_evt(unsigned char *p)
{
    unsigned char buf[6];
    unsigned char out[12];
    unsigned char kind;
    unsigned short id;

    kind = p[0];
    id = (p[1] + (p[2] << 8)) & 0xfff;
    out[5] = p[3];
    out[4] = p[4];
    out[3] = p[5];
    out[2] = p[6];
    out[1] = p[7];
    buf[0] = p[8];
    out[10] = p[9];
    out[11] = p[10];
    out[9] = p[11];
    *(unsigned short *)&out[0] = (p[0xd] << 8) + p[0xc];
    *(unsigned short *)&out[2] = (p[0xf] << 8) + p[0xe];
    out[8] = p[0x10];
    memcpy(buf, p, 6);
    btm_sco_connected(kind, buf, id, out);
}

extern void btm_process_inq_complete(unsigned char status);
extern void btm_event_filter_complete(unsigned char *p);
extern void btm_write_stored_link_key_complete(unsigned char *p);
extern void btm_delete_stored_link_key_complete(unsigned char *p);
extern void btm_read_link_policy_complete(unsigned char *p);
extern void btm_read_hci_buf_size_complete(unsigned char *p, unsigned short x);
extern void btm_read_local_features_complete(unsigned char *p, unsigned short x);
extern void btm_read_link_quality_complete(unsigned char *p);
extern void btm_read_rssi_complete(unsigned char *p);
extern void btm_reset_complete(void);
extern void btm_read_stored_link_key_complete(unsigned char *p);
extern void btm_read_version_complete(unsigned char *p);
extern void btm_read_local_name_complete(unsigned char *p);
extern void btm_read_addr_complete(unsigned char *p);
extern void btm_read_local_version_complete(unsigned char *p);
extern void btm_read_local_addr_complete(unsigned char *p);
void btu_hcif_hdl_command_complete(unsigned short opcode, unsigned char *p, unsigned short evt_len)
{
    switch (opcode) {
    case 0x402:
        btm_reset_complete();
        break;
    case 0x80c:
        btm_process_inq_complete(0);
        break;
    case 0xc03:
        btm_event_filter_complete(p);
        break;
    case 0xc05:
        btm_read_stored_link_key_complete(p);
        break;
    case 0xc0d:
        btm_write_stored_link_key_complete(p);
        break;
    case 0xc11:
        btm_delete_stored_link_key_complete(p);
        break;
    case 0xc14:
        btm_read_local_version_complete(p);
        break;
    case 0x1001:
        btm_read_link_policy_complete(p);
        break;
    case 0x1003:
        btm_read_hci_buf_size_complete(p, evt_len);
        break;
    case 0x1005:
        btm_read_local_features_complete(p, evt_len);
        break;
    case 0x1009:
        btm_read_local_name_complete(p);
        break;
    case 0x1403:
        btm_read_local_addr_complete(p);
        break;
    case 0x1405:
        btm_read_link_quality_complete(p);
        break;
    case 0x1406:
        btm_read_rssi_complete(p);
        break;
    default:
        if ((opcode & 0xfc00) == 0xfc00)
            btm_vsc_complete(p, opcode, evt_len);
        break;
    }
}

extern void GKI_enqueue_head(int *, void *);
extern void btu_hcif_hdl_command_complete(unsigned short, unsigned char *, unsigned short);
void btu_hcif_command_complete_evt(unsigned char *p, unsigned short evt_len)
{
    unsigned short opcode;
    unsigned short qop;
    unsigned char *q;
    *(unsigned short *)(btu_cb + 0x80) = p[0];
    opcode = p[1] + (p[2] << 8);
    if (opcode != 0xc03 && opcode != 0xc35 && opcode != 0) {
        q = GKI_dequeue((int *)(btu_cb + 0x70));
        if (q != 0) {
            qop = q[8] + (q[9] << 8);
            if (opcode == 0xfc4c && qop != opcode) {
                GKI_enqueue_head((int *)(btu_cb + 0x70), q);
                return;
            }
            GKI_freebuf(q);
        }
        if (GKI_queue_is_empty((int)(btu_cb + 0x70)) == 0)
            ((void (*)(void *, int, int))btu_start_timer)(btu_cb + 0x4c, 0x3c, 8);
        else
            btu_stop_timer((int)(btu_cb + 0x4c));
    }
    btu_hcif_hdl_command_complete(opcode, p + 3, evt_len - 3);
    ((void (*)(int))btu_hcif_send_cmd)(0);
}

extern void btm_process_remote_name(unsigned char *, unsigned char *, unsigned short, unsigned char);
extern void btm_sec_rmt_name_request_complete(unsigned char *, unsigned char *, unsigned char);
extern void btm_acl_role_changed(unsigned char, unsigned char *, unsigned char);
extern void btu_hcif_send_cmd(unsigned char *);
extern void l2c_link_role_change_failed(void);
void btu_hcif_hdl_command_status(unsigned short opcode, unsigned char status, unsigned char *p)
{
    switch (opcode) {
    case 0x802:
    case 0x801:
    case 0x803:
    case 0x804:
    case 0x805:
    case 0x806:
        btm_pm_proc_cmd_status(status);
        return;
    }
    if (p == 0)
        return;
    switch (opcode) {
    case 0x401:
        btm_process_inq_complete(status);
        break;
    case 0x419:
        btm_process_remote_name(0, 0, 0, status);
        btm_sec_rmt_name_request_complete(0, 0, status);
        break;
    case 0xd:
        btm_qos_setup_complete(status, 0, 0);
        break;
    case 0x405:
        btm_acl_role_changed(status, 0, 0xff);
        l2c_link_role_change_failed();
        break;
    case 0x80b: {
        unsigned char b[6];
        b[5] = p[1];
        b[4] = p[2];
        b[3] = p[3];
        b[2] = p[4];
        b[1] = p[5];
        b[0] = p[6];
        btm_sec_connected(b, 0xffff, status, 0);
        l2c_link_hci_conn_comp(status, 0xffff, b);
        break;
    }
    case 0x428: {
        unsigned short h;
        h = (unsigned short)(p[1] + (p[2] << 8));
        if (btm_is_sco_active(h))
            btm_esco_proc_conn_chg(status, h, 0, 0, 0, 0);
        else
            btm_sco_connected(status, 0, h, 0);
        break;
    }
    default:
        if ((opcode & 0xfc00) == 0xfc00)
            btm_vsc_complete(p, opcode, 1);
        break;
    }
}

extern const char lbl_804CB2D0[];
void btu_hcif_hdl_command_status(unsigned short, unsigned char, unsigned char *);
void btu_hcif_command_status_evt(unsigned char *p)
{
    unsigned char status = p[0];
    unsigned short opcode;
    unsigned char *q = 0;
    unsigned char *msg = 0;

    *(unsigned short *)(btu_cb + 0x80) = p[1];
    opcode = p[2] + (p[3] << 8);
    if (opcode != 0xc03 && opcode != 0xc35 && opcode != 0) {
        q = GKI_dequeue((int *)(btu_cb + 0x70));
        if (q != 0) {
            unsigned short qop;
            unsigned char *e = q + *(unsigned short *)(q + 4);
            qop = e[8] + (e[9] << 8);
            msg = e + 0xa;
            if (qop != opcode) {
                ((void (*)(int, const char *, unsigned short))LogMsg_2)(0x70001, lbl_804CB2D0, opcode);
                msg = 0;
            }
        }
        if (GKI_queue_is_empty((int)(btu_cb + 0x70)) == 0)
            ((void (*)(void *, int, int))btu_start_timer)(btu_cb + 0x4c, 0x3c, 8);
        else
            btu_stop_timer((int)(btu_cb + 0x4c));
    }
    btu_hcif_hdl_command_status(opcode, status, msg);
    if (q != 0)
        GKI_freebuf(q);
    ((void (*)(void))btu_hcif_send_cmd)();
}

extern char lbl_804CB2F8[];
extern char lbl_804CB318[];
void btu_hcif_cmd_timeout(void)
{
    unsigned char *q;
    unsigned short opcode;
    unsigned char *e;
    unsigned char status[1];

    *(unsigned short *)(btu_cb + 0x80) = 1;
    q = GKI_dequeue((int *)(btu_cb + 0x70));
    if (q == 0) {
        LogMsg_0(0x70001, lbl_804CB2F8);
    } else {
        if (GKI_queue_is_empty((int)(btu_cb + 0x70)) == 0)
            btu_start_timer(btu_cb + 0x4c, 0x3c, 8);
        e = q + *(unsigned short *)(q + 4);
        opcode = e[8] + (e[9] << 8);
        ((void (*)(int, char *, int))LogMsg_1)(0x70001, lbl_804CB318, opcode);
        switch (opcode) {
        case 0x419:
        case 0x401:
        case 0xd:
        case 0x405:
        case 0x801:
        case 0x802:
            status[0] = 31;
            btu_hcif_hdl_command_complete(opcode, status, 1);
            break;
        default:
            btu_hcif_hdl_command_status(opcode, 0x1f, e + 0xa);
            break;
        }
        GKI_freebuf(q);
    }
    btm_report_device_status((void *)2);
    ((void (*)(int))btu_hcif_send_cmd)(0);
}

void btu_hcif_link_key_notification_evt(unsigned char *p)
{
    unsigned char a[0x17];
    unsigned char *b = p + 0x16;

    a[0xd] = p[0];
    a[0xc] = p[1];
    a[0xb] = p[2];
    a[0xa] = p[3];
    a[0x9] = p[4];
    a[0x8] = p[5];
    a[0x1f] = p[6];
    a[0x1e] = p[7];
    a[0x1d] = p[8];
    a[0x1c] = p[9];
    a[0x1b] = p[10];
    a[0x1a] = p[11];
    a[0x19] = p[12];
    a[0x18] = p[13];
    a[0x17] = p[14];
    a[0x16] = p[15];
    a[0x15] = p[16];
    a[0x14] = p[17];
    a[0x13] = p[18];
    a[0x12] = p[19];
    a[0x11] = p[20];
    a[0x10] = p[21];
    btm_sec_link_key_notification(a + 0x10, a + 7, *b);
}

#pragma global_optimizer reset
void BTE_Init(void);

extern unsigned short SDP_GetLocalDiRecord(unsigned short *, int *);
extern unsigned short SDP_SetLocalDiRecord(unsigned char *, int *);
extern void SDP_AddUuidSequence(unsigned int, unsigned short, int, unsigned short *);
extern int SDP_AddAttribute(unsigned int, unsigned short, int, int, unsigned char *);
int WBT_ExtCreateRecord(void);

extern void btm_sec_conn_req(void*, void*);
extern void btm_sco_conn_req(void*, void*);
void GAP_Init(void);
extern void gap_btm_cback0(int);
extern void gap_btm_cback1(void);
extern void gap_conn_init(void);
#pragma optimize_for_size on
void GAP_Init(void);
#pragma optimize_for_size reset

#pragma push
#pragma optimization_level 2
void gap_conn_init(void);
#pragma pop

extern void btm_cback_803FD850(int, int);
void gap_btm_cback0(int a);

int gap_convert_btm_status(unsigned int param_1);

int btsnd_hcic_inquiry(unsigned char *param_1, unsigned char param_2, unsigned char param_3);

int btsnd_hcic_inq_cancel(void);

#pragma optimize_for_size on
int btsnd_hcic_per_inq_mode(int a, unsigned short b, const unsigned char *c, unsigned char d, unsigned char e);

unsigned char btsnd_hcic_create_conn(unsigned char *k, int a, int b, int c, int d, int e);

unsigned char btsnd_hcic_disconnect(unsigned short a, int b);
#pragma optimize_for_size reset
#pragma scheduling reset
void btsnd_hcic_accept_conn(unsigned char *p, unsigned char *k, unsigned char c);

void btsnd_hcic_reject_conn(unsigned char *p, unsigned char *k, unsigned char c);

int btsnd_hcic_link_key_neg_reply(unsigned char *k);

int btsnd_hcic_pin_code_neg_reply(unsigned char *s);

int btsnd_hcic_change_conn_type(unsigned short a, unsigned short b);

int btsnd_hcic_auth_request(unsigned short a);
#pragma optimize_for_size on
int btsnd_hcic_set_conn_encrypt(unsigned short a, unsigned char b);

int btsnd_hcic_rmt_name_req(unsigned char* k, unsigned char a, unsigned char b, unsigned short c);

#pragma optimize_for_size on
unsigned char btsnd_hcic_rmt_name_req_cancel(void *addr);
#pragma optimize_for_size reset
int btsnd_hcic_rmt_features_req(unsigned short a);
#pragma global_optimizer reset
int btsnd_hcic_rmt_ver_req(unsigned short v);
#pragma optimize_for_size reset
int btsnd_hcic_read_rmt_clk_offset(unsigned short v);

void btsnd_hcic_reject_esco_conn(unsigned char *p, unsigned char *k, unsigned char c);

#pragma global_optimizer off
int btsnd_hcic_hold_mode(unsigned char *p, int a, int b, unsigned short c);

#pragma schedule on
int btsnd_hcic_sniff_mode(unsigned char *p, int a, int b, int c, int d, unsigned short e);

#pragma global_optimizer reset
int btsnd_hcic_exit_sniff_mode(unsigned char *p, unsigned int value);

int btsnd_hcic_park_mode(unsigned char *p, int a, int b, unsigned int value);

int btsnd_hcic_exit_park_mode(unsigned char *p, unsigned int value);
#pragma global_optimizer off
int btsnd_hcic_switch_role(unsigned char *addr, unsigned char mode);
#pragma global_optimizer reset
int btsnd_hcic_write_policy_set(int first, unsigned short second);

#pragma global_optimizer off
int btsnd_hcic_reset(void);

int btsnd_hcic_write_pin_type(int a);

#pragma global_optimizer reset
void btsnd_hcic_read_stored_key(unsigned char *p, unsigned char *k, unsigned char c);

#pragma global_optimizer off
int btsnd_hcic_delete_stored_key(unsigned char* k, unsigned char c);
#pragma global_optimizer reset
void btsnd_hcic_write_page_tout(void *buffer, int value);

void btsnd_hcic_write_scan_enable(void *buffer, int value);

void btsnd_hcic_write_pagescan_cfg(unsigned char *p, unsigned int value, unsigned int second);

void btsnd_hcic_write_inqscan_cfg(unsigned char *p, unsigned int a, unsigned int b);

int btsnd_hcic_write_auth_enable(unsigned char c);

#pragma optimize_for_size on
int btsnd_hcic_write_encr_mode(int value);
#pragma optimize_for_size reset
void btsnd_hcic_write_dev_class(void *packet, void *data);

void btsnd_hcic_write_auto_flush_tout(unsigned char *p, unsigned int a, unsigned int b);

int btsnd_hcic_set_host_buf_size(int a, int b, int c, unsigned int e);

int btsnd_hcic_write_link_super_tout(int a, unsigned int b);

#pragma optimize_for_size on
void btsnd_hcic_write_cur_iac_lap(unsigned char *p, int count, unsigned char *data);
#pragma optimize_for_size reset
int btsnd_hcic_read_local_ver(void);
#pragma optimize_for_size reset
int btsnd_hcic_read_local_features(void);
#pragma schedule reset

#pragma schedule reset
void btsnd_hcic_read_buffer_size(unsigned char *p);

#pragma optimize_for_size on
int btsnd_hcic_read_bd_addr(void);
#pragma optimize_for_size reset
int btsnd_hcic_get_link_quality(unsigned short a);
int btsnd_hcic_read_rssi(unsigned short a);

void btsnd_hcic_write_inqscan_type(void *buffer, int value);

void btsnd_hcic_write_inquiry_mode(void *buffer, int value);

void btsnd_hcic_write_pagescan_type(void *buffer, int value);

extern void rfc_mx_sm_execute(void *, int, unsigned short *);
extern unsigned char hd_cb[];
extern unsigned char hh_cb[];
extern void SDP_InitDiscoveryDb(void *, int, int, void *, int, int);
extern int SDP_ServiceSearchRequest(int, int, int (*)(int, int));
extern void hidd_proc_repage_timeout(void);
void HID_DevInit(void);

int hidd_conn_initiate(void);

void hidd_proc_repage_timeout(void);

void hidd_pm_inact_timeout(void);

extern const char lbl_804CB708[], lbl_804CB720[];
extern unsigned short L2CA_ConnectReq(int, void *);
extern void hidd_pm_set_now(void *);
extern unsigned char hh_cb[];
void HID_HostInit(void);

extern unsigned int hidh_conn_reg(void);
unsigned int HID_HostRegister(int callback);

extern void btu_stop_timer(int value);
extern unsigned char hidh_conn_disconnect(unsigned int index);
#pragma optimize_for_size on
unsigned char HID_HostRemoveDev(unsigned int id);
#pragma optimize_for_size reset
extern int hidh_conn_initiate(unsigned int);
int HID_HostOpenDev(unsigned int id);

extern unsigned char hidh_conn_disconnect(unsigned int);
#pragma optimize_for_size on
unsigned char HID_HostCloseDev(unsigned int id);

unsigned char hidh_conn_disconnect(unsigned int index);

extern const char lbl_804CBBB8[], lbl_804CBBF0[];
void hidh_l2cif_cong_ind_80402F60(unsigned int id, int on);

#pragma optimize_for_size reset

extern void L2CA_Deregister(int);
void hidh_conn_dereg(void);

extern void l2cu_release_rcb(unsigned char *);
void L2CA_Deregister(int handle);

#pragma global_optimizer off
int L2CA_ConfigReq(void *handle, unsigned char *data);

extern char lbl_804CBFFC[];
extern char lbl_804CC028[];
int L2CA_ConfigRsp(void *arg, unsigned short *data);

#pragma global_optimizer reset
extern unsigned char lbl_804CC054[], lbl_804CC078[];
extern void *l2cu_find_ccb_by_cid(int, void *);
extern void l2c_csm_execute(void *, int, void *);
int L2CA_DisconnectReq(void *arg);

extern unsigned char lbl_804CC0A4[], lbl_804CC0C8[];
int L2CA_DisconnectRsp(void *arg);

int L2CA_SetIdleTimeout(int arg, int value, int flag);

unsigned char L2CA_SetTraceLevel(unsigned int v);

int App_MEMalloc();
void L2CA_RegisterCompression(void);

extern void l2c_csm_closed_804044CC(void *, int, void *);
extern void l2c_csm_orig_w4_sec_comp_80404760(void *, int, void *);
extern void l2c_csm_term_w4_sec_comp_804048D0(void *, int, void *);
extern void l2c_csm_w4_l2cap_connect_rsp_80404A38(void *, int, void *);
extern void l2c_csm_w4_l2ca_connect_rsp_80404C7C(void *, int, void *);
extern void l2c_csm_config_80404E54(void *, int, void *);
extern void l2c_csm_open_8040521C(void *, int, void *);
extern void l2c_csm_w4_l2cap_disconnect_rsp_80405478(void *, int, void *);
extern void l2c_csm_w4_l2ca_disconnect_rsp_8040565C(void *, int, void *);
void l2c_csm_execute(void *entry, int event, void *data);

#pragma opt_loop_invariants off
void l2c_link_sec_comp(void *address, int unused, unsigned int enabled);
int l2c_link_hci_disc_comp(unsigned short id, int reason);

int l2c_link_hci_qos_violation(unsigned short id);

void l2c_link_processs_num_bufs(unsigned short v);

#pragma global_optimizer off
int l2cap_link_chk_pkt_end(void);
#pragma global_optimizer reset
void l2c_link_role_changed(void *id, unsigned char value);

void l2c_link_role_change_failed(void);

void l2c_pin_code_request(void *key);

extern void l2c_link_timeout(void *);
extern void l2c_process_held_packets(int);
#pragma global_optimizer off
void l2c_process_timeout(void *message);

extern void l2c_link_adjust_allocation(int, void *);
void *l2cu_allocate_lcb(void *id);

char *l2cu_find_lcb_by_bd_addr(void *key);

char *l2cu_find_lcb_by_handle(unsigned short id);

#pragma global_optimizer reset

unsigned char l2cu_get_conn_role(void);

unsigned char *l2cu_build_header(unsigned short a, int b, int c, int d);

void l2cu_send_peer_connect_req(int param_1);

void l2cu_send_peer_connect_rsp(unsigned char *p, unsigned short a, unsigned short b);

void l2cu_reject_connection(unsigned char *p, int a, int b, unsigned short c);

void WPADControlMotor(int, int);
unsigned char *l2cu_build_header(unsigned short, int, int, int);
void l2c_link_check_send_pkts(void *, int, void *);
extern char lbl_804CD1AC[];
void GKI_enqueue(void *, void *);
unsigned char *l2cu_build_header(unsigned short, int, int, int);
void l2c_link_check_send_pkts(void *, int, void *);
extern char lbl_804CD1AC[];
void l2cu_send_peer_disc_rsp(unsigned char *p, int a, int b, unsigned short c);

void l2cu_send_peer_info_rsp(void *self, int flags, unsigned short value);

void *l2cu_find_ccb_by_cid(int owner, void *arg);

#pragma optimize_for_size on
unsigned char *l2cu_allocate_rcb(unsigned short value);
#pragma optimize_for_size reset

void l2cu_release_rcb(unsigned char* p);

extern char lbl_804CDEE8[];
extern char lbl_804CDEF8[];
#pragma global_optimizer off
#pragma optimize_for_size on
unsigned char *l2cu_find_rcb_by_psm(int handle);
#pragma optimize_for_size reset
#pragma global_optimizer reset
void l2cu_process_peer_cfg_rsp(unsigned int *dst, unsigned int *src);

void l2cu_process_our_cfg_rsp(unsigned int *dst, unsigned int *src);

void l2cu_device_reset(void);

extern unsigned char* BTM_ReadLocalFeatures(void);
extern unsigned char* BTM_InqDbRead(unsigned char*);
extern unsigned char btsnd_hcic_create_conn(unsigned char*, int, int, int, int, int);
extern void LogMsg_0(int, const char*);
extern void btu_start_timer(void*, short, int);
extern void l2cu_release_lcb(void*);
extern char lbl_804CD250[];
void l2cu_create_conn_after_switch(void *self);

int l2cu_find_lcb_by_state(int id);

void RFCOMM_Init(void);

void PORT_StartInd(void *self);

#pragma global_optimizer off
void PORT_ControlCnf(unsigned char *self);

void PORT_LineStatusInd(unsigned char *self, unsigned int param_2, unsigned int param_3);

#pragma global_optimizer reset
void PORT_DlcReleaseInd(unsigned char *self, unsigned int index);

void PORT_CloseInd(unsigned int id);

void Port_TimeOutCloseMux(unsigned int id);

extern const char lbl_804CD6A8[];
extern void rfc_check_mcb_active(unsigned char *);
void port_release_port(unsigned char *self);

#pragma global_optimizer off
unsigned char *port_find_mcb_dlci_port(unsigned char *p, unsigned int index);
#pragma global_optimizer reset
unsigned char *port_find_dlci_port(unsigned int id);
#pragma optimize_for_size reset
int port_flow_control_user(unsigned char *entry);

unsigned int port_get_signal_changes(unsigned char *entry, unsigned int old, unsigned int value);

extern void L2CA_Register(int);
extern void RFCOMM_ConnectInd(int, int, unsigned int, unsigned char);
extern void RFCOMM_ConnectCnf(void);
extern void RFCOMM_ConfigInd(void);
extern void RFCOMM_ConfigCnf(void);
extern void RFCOMM_DisconnectInd(void);
extern void RFCOMM_QoSViolationInd(void);
extern void RFCOMM_BufDataInd(void);
extern void RFCOMM_CongestionStatusInd(void);
#pragma global_optimizer off
void rfcomm_l2cap_if_init(void);

void RFCOMM_ConnectInd(int a, int b, unsigned int c, unsigned char d);

#pragma global_optimizer reset
extern unsigned char hcisu_h2_cb[];
void UUSB_Register(void *);
void UUSB_Open(void *, void (*)(void));
void UUSB_Close(void);
void UUSB_Unregister(void);
void hcisu_h2_send_msg_now(void *, int);
void RFCOMM_QoSViolationInd(void);

extern unsigned char rfc_cb[];
extern char lbl_804CA8A8[];
void rfc_save_lcid_mcb(unsigned int v, int i);

void rfc_mx_sm_execute(void* self, int event, unsigned short* data);

extern int _initialized;
extern unsigned char _wcb[];
extern char lbl_804D108C[];
extern int rfc_alloc_multiplexer_channel(int, int);
extern void L2CA_ConnectRsp(int, int, int, int, int);
extern void rfc_mx_sm_execute(void*, int, unsigned short*);
extern void rfc_mx_sm_state_idle_8040BD78(void*, int, unsigned short*);
extern void rfc_mx_sm_state_wait_conn_cnf(void*, int, unsigned short*);
extern void rfc_mx_sm_state_configure_8040C148(void*, int, unsigned short*);
extern void rfc_mx_sm_sabme_wait_ua_8040C270(void*, int, unsigned short*);
extern void rfc_mx_sm_state_wait_sabme(void*, int, unsigned short*);
extern void rfc_mx_sm_state_connected_8040C504(void*, int, unsigned short*);
extern void rfc_mx_sm_state_disc_wait_ua_8040C61C(void*, int, unsigned short*);
extern unsigned char lbl_804CDAE8[];
extern void rfc_port_sm_state_closed_8040CA08(void);
extern void rfc_port_sm_sabme_wait_ua_8040CB7C(void);
extern void rfc_port_sm_orig_wait_sec_check_8040CED4(void);
extern void rfc_port_sm_term_wait_sec_check_8040CD18(void);
extern void rfc_port_sm_opened_8040D024(void);
extern void rfc_port_sm_disc_wait_ua_8040D210(void);
void rfc_port_sm_execute(int self, int event, int data);
#pragma global_optimizer reset
void rfc_process_rls(unsigned char *p, int status, unsigned char *event);
#pragma global_optimizer reset
void rfc_process_nsc(void);

void rfc_process_test_rsp(int a, void* b);

void rfc_process_fcon(unsigned char *p, int status);

void rfc_process_fcoff(unsigned char *p, int status);

void rfc_process_l2cap_congestion(unsigned char *p, int mode);

void rfc_set_port_state(unsigned char *out, unsigned char *in);

void RFCOMM_StartRsp(void *self, unsigned short value);

void RFCOMM_DlcEstablishReq(unsigned char *p, unsigned int index);

void RFCOMM_DlcEstablishRsp(unsigned char *self, unsigned int index, int unused, unsigned short status);

extern void rfc_send_pn(char *, int, int, int, int, int);
void RFCOMM_ParNegRsp(char *self, int a, int b, int c, int e);

void RFCOMM_PortNegReq(unsigned char *self, unsigned int index, int mode);

void RFCOMM_PortNegRsp(char *self, int a, int b, int c);

void RFCOMM_ControlReq(unsigned char *self, unsigned int index, int mode);

#pragma global_optimizer off
void RFCOMM_FlowReq(unsigned char *p, unsigned int index, int enabled);
#pragma global_optimizer reset
void RFCOMM_LineStatusReq(unsigned char *p, unsigned int index, unsigned int arg);

extern unsigned char *port_find_mcb_dlci_port(unsigned char *, unsigned int);
extern void rfc_port_sm_execute(int, int, int);
void RFCOMM_DlcReleaseReq(unsigned char *p, unsigned int index);

void RFCOMM_DataReq(unsigned char *p, unsigned int index, int event);

#pragma optimize_for_size on
void rfc_send_sabme(unsigned char *entry, unsigned char channel);

#pragma global_optimizer off
void rfc_send_ua(unsigned char *self, unsigned char channel);

void rfc_send_dm(unsigned char *self, unsigned int flag, int level);

#pragma global_optimizer reset
void rfc_send_disc(unsigned char *self, unsigned char channel);

void rfc_send_pn(char *self, int a, int flag, int b, int c, int d);

#pragma optimize_for_size reset
void rfc_send_fcon(unsigned char *self, int flag);

void rfc_send_fcoff(unsigned char *p, int flag);

void rfc_send_rls(unsigned char *p, unsigned int size, int flag, unsigned int config);

void rfc_send_test(unsigned char *p, int flag, unsigned char *packet);

extern const unsigned char rfc_crctable[];
unsigned char rfc_calc_fcs(unsigned short count, const unsigned char *p);

unsigned char rfc_check_fcs(unsigned short count, const unsigned char *p, unsigned char value);

void rfc_release_multiplexer_channel(void *self);

void rfc_timer_start(void *self, int arg);

void rfc_timer_stop(int self);

void rfc_port_timer_start(unsigned char *entry, int ticks);

extern const char lbl_804CDF18[];
extern const char lbl_804CDF3C[];
void rfc_port_timer_stop(unsigned char *entry);

void rfc_check_mcb_active(unsigned char *self);

void rfcomm_process_timeout(unsigned char *timer);

#pragma global_optimizer off
void rfc_sec_check_complete(void* unused, unsigned char* self, unsigned char v);
#pragma global_optimizer reset
void rfc_inc_credit(unsigned char* self, unsigned short v);
#pragma global_optimizer reset
void rfc_dec_credit(unsigned char* self);

void rfc_check_send_cmd(unsigned char *self, int packet);

int SDP_ServiceSearchRequest(int a, int b, int (*c)(int, int));

int SDP_ServiceSearchAttributeRequest(int a, int b, int c);

char *SDP_FindAttributeInRec(char *p, unsigned int id);

#pragma optimize_for_size on
void *SDP_FindServiceInDb(void *self, unsigned id, void *after);
#pragma optimize_for_size reset
extern unsigned char sdp_cb[];
unsigned char SDP_SetTraceLevel(unsigned int v);

unsigned int* sdp_db_find_record(unsigned int key);

unsigned char* sdp_db_find_attr_in_rec(unsigned char* p, unsigned int lo, unsigned int hi);

int SDP_CreateRecord(void);

extern const char lbl_804CE004[];
int SDP_AddAttribute(unsigned int, unsigned short, int, int, unsigned char *);
void SDP_AddUuidSequence(unsigned int a0, unsigned short a1, int count, unsigned short *src);

#pragma global_optimizer off
void sdp_disc_connected(unsigned char *p);

void* add_record(unsigned char* self, void* data);

extern char *sdpu_allocate_ccb();
extern int L2CA_ConfigReq(void *, unsigned char *);
extern char lbl_804CE238[];
void sdp_connect_ind(unsigned char *src, unsigned short id, int a3, void *a4);

void sdp_data_ind(int id, int arg);

extern char lbl_804CE37C[];
extern char lbl_804CE3E8[];
extern char lbl_804CE420[];
extern void sdp_disc_server_rsp(int);
extern void sdp_server_handle_client_req(int);
extern char lbl_804CE498[];
extern char lbl_804CE4C8[];
extern char lbl_804CE4F0[];
extern void sdpu_release_ccb(unsigned char *);
extern char *sdpu_find_ccb_by_cid(unsigned int);
void sdp_disconnect(unsigned char *self, unsigned short status);

void sdp_disconnect_cfm(int id);

void sdp_conn_timeout(unsigned char *self);

char *sdpu_find_ccb_by_cid(unsigned int id);

#pragma optimize_for_size on
#pragma opt_lifetimes off
char *sdpu_allocate_ccb(void);
#pragma opt_lifetimes reset
#pragma optimize_for_size reset
void sdpu_release_ccb(unsigned char *self);

#pragma global_optimizer off
unsigned char find_uuid_in_seq(unsigned char *p, int size, int a, int b, int depth);
unsigned char sdpu_compare_uuid_arrays(const void *a, unsigned alen, const void *b, unsigned blen);

const unsigned char *sdpu_get_len_from_type(const unsigned char *p, unsigned flags, unsigned *out);

extern const unsigned char sdp_base_uuid[];
int sdpu_is_base_uuid(const unsigned char *arg0);

#pragma global_optimizer reset

unsigned char sdpu_compare_uuid_with_attr(unsigned char *key, unsigned char *entry);

void sdpu_sort_attr_list(unsigned int count, unsigned char *data);

#pragma push
#pragma optimize_for_size on
void USB_LOG(const char *fmt, ...);
#pragma pop
void USB_ERR(const char *fmt, ...);

#pragma global_optimizer reset
int IUSB_CloseLib(void);

void IUSB_WriteIntrMsgAsync(int a, int b, unsigned long len, void *buf, int e, int f);

#pragma push
#pragma optimize_for_size on
void IUSB_ReadBlkMsgAsync(int a, int b, unsigned long len, void *buf, int e, int f);

extern void DCFlushRange(void *addr, unsigned long len);
void IUSB_WriteBlkMsgAsync(int a, int b, unsigned long len, void *buf, int e, int f);

void IUSB_WriteCtrlMsgAsync(int a, int b, int c, int d, int e, unsigned long len, void *buf, int h, int i);

#pragma pop

extern void DEBUGPrint(const char *fmt, ...);
extern const char lbl_804CED34[];
int noAlloc(void);

extern const char lbl_804CED50[];
int noFree(void);

int WPADiManageHandler0(void *arg0, void *arg1);

void WPADInit(void);

void WPADStartFastSimpleSync(void);

void WPADStopSimpleSync(void);

extern int WUDSetSyncSimpleCallback(int);
extern void btu_task_msg_handler(void);
extern char __BTUInterruptHandlerStack[];
extern void OSSwitchFiber(void (*)(void), void *);
extern int _bte_app_info;
extern char _bte_alarm[];
extern void OSCancelAlarm(void *);
extern void bte_hcisu_close(void);
extern void GKI_shutdown(void);
void WPADSetSimpleSyncCallback(int value);

void WPADRegisterAllocator(void);

void WPADGetWorkMemorySize(void);

int WUDGetStatus(void);
int WPADGetStatus(void);

unsigned char fn_80418770(int index);

unsigned char WPADGetSensorBarPosition(void);

extern unsigned int _WUDGetDevAddr(unsigned int index);
void setupCallback(int index, int channel);

void WPADiRecvCallback(int index);

void WPADGetAccGravityUnit(int index, int type, unsigned short *out);

extern unsigned char *_wpdcb[];
void DisconnectCallback(int index, int channel);

extern unsigned char _scArray[];
extern unsigned char _scFlush;
extern void WPADControlLed(int, int, void (*)(int, int));
void DisconnectCallback(int, int);
void WPADDisconnect(int index);

int WPADProbe(int index, int* out);

extern char lbl_804CEF6C[];
extern char lbl_804CEF88[];
extern char lbl_804CEFA4[];
int WPADSetSamplingCallback(int idx, int value);

int WPADSetConnectCallback(int idx, int value);

int WPADSetExtensionCallback(int idx, int value);

int WPADGetDataFormat(int index);

int fn_8041D6B8(void *, unsigned int, unsigned char, int);
int fn_80419C34(int index, unsigned int value);

void __infoCallback(int index, int status);

void WPADControlMotor(int index, int enabled);

void WPADEnableMotor(int enable);

extern unsigned int _rumble;
unsigned int WPADIsMotorEnabled(void);

#pragma global_optimizer off
int WPADSaveConfig(void (*callback)(int));
#pragma global_optimizer reset
unsigned int WPADGetLatestIndexInBuf(int index);

void WPADiExcludeButton(void *a);

int WPADIsSpeakerEnabled(int index);

unsigned char WPADGetSpeakerVolume(void);

#pragma global_optimizer off
extern unsigned char _speakerVolume;
void WPADSetSpeakerVolume(unsigned int value);

int IsBusyStream(int index);
int WPADCanSendStreamData(int index);

#pragma global_optimizer reset

extern unsigned char _dpdSensitivity;
unsigned char WPADGetDpdSensitivity(void);

int WPADIsDpdEnabled(int index);

char *l2cu_find_lcb_by_bd_addr(void *);
void l2cu_create_conn_after_switch(void *);
void __dpdCb(int index);

void WPADiClearQueue(unsigned char *p);

#pragma global_optimizer off
int WPADiHIDParser(void *p, unsigned char *event);
#pragma global_optimizer reset
void __a1_3d_data_type(void);

void __a1_unused_report(void);

void DEBUGPrint(const char *fmt, ...);

int App_MEMalloc(void *p);

void App_MEMfree(int a);

void SyncFlushCallback(int a);

void DeleteFlushCallback(int a);

void ShutFlushCallback(int a);

void InitFlushCallback(int a);

extern unsigned char __WUDHandlerStack[];
extern void SyncHandler(void);
int SyncHandler0(void *arg0, void *arg1);

int WUDiTerminateDevice(void);

extern void WUDiRemoveDevice(void *);
int WUDiDeleteDevice(void);

extern void DeleteAllHandler_80425478(void);
int DeleteAllHandler0(void *arg0, void *arg1);

extern void EnableStackHandler(void);
int EnableStackHandler0(void *arg0, void *arg1);

extern void InitHandler(void);
int InitHandler0(void *arg0, void *arg1);

extern unsigned int _readNand;
extern int SCSetBtCmpDevInfoArray(void *);
void ShutdownHandler(void);

extern void ShutdownHandler(void);
int ShutdownHandler0(void *arg0, void *arg1);

void WUDRegisterAllocator(int a, int b);

#pragma dont_inline on
void WUDGetAllocatedMemSize(void);

extern char lbl_804CE37C[], lbl_804CE498[], lbl_804CE4C8[], lbl_804CE4F0[];
int WUDGetStatus(void);

unsigned char WUDGetBufferStatus(void);

#pragma global_optimizer off
void WUDSetSniffMode(int channel, int size);
#pragma global_optimizer reset
int WUDSetSyncSimpleCallback(int value);

extern char lbl_804D0D3C[];
extern char lbl_804D09D4[];
extern char lbl_804D09E4[];
extern char lbl_804D0A08[];
extern void StartSyncDevice(int, int, int, int);
void WUDStartFastSyncSimple(void);

extern const char lbl_804D0D70[];
extern int _abortSync;
extern void BTA_DmSearchCancel(void);
#pragma global_optimizer off
int WUDCancelSyncDevice(void);

#pragma global_optimizer off
int WUDStopSyncSimple(void);
#pragma global_optimizer reset
void *WUDSetHidRecvCallback(void *callback);

void *WUDSetHidConnCallback(void *callback);

void WUDSetVisibility(unsigned char a, unsigned char b);

#pragma global_optimizer reset
void reset_again_cb(void);

extern void BTM_DeviceReset(unsigned int);
extern void BTM_VendorSpecificCommand(unsigned short, unsigned char, unsigned char *, void (*)(int));
extern void reset_again_cb(void);
extern unsigned char patch_install[];
extern unsigned char install_num;
extern unsigned char patch_num;
void install_patch_cb(int a);

void* WUDiGetDevInfo(void* key);

extern int fn_80434B9C(void*, void*);
extern const char lbl_804D1074[];
void* WUDiGetNewDevInfo(void);

int WUDIsBusy(void);

void CleanupCallback(int a);

extern char lbl_804D14A8[];
extern char lbl_804D14C4[];
extern unsigned int _dev_handle_to_bda[];
void WUDDeviceStatusCallback(unsigned int status);

unsigned int _WUDGetDevAddr(unsigned int index);

#pragma global_optimizer off
int _WUDGetQueuedSize(signed char chan);

extern unsigned short _dev_handle_notack_num[];
int _WUDGetNotAckedSize(signed char chan);

#pragma global_optimizer reset
extern unsigned char s_usb_log;
extern unsigned char s_usb_err;
extern char lbl_80557480[4];
extern char lbl_804CE658[];
extern void vprintf(const char *, va_list);
unsigned char _WUDGetLinkNumber(void);

#pragma global_optimizer off
void bta_hh_co_data(int event, void *data, int length, int a, int b, int status);

void bta_hh_co_open(void);

void bta_hh_co_close(void);

#pragma global_optimizer reset
int bta_dm_co_get_compress_memory(void);

void WUD_DEBUGPrint(const char *fmt, ...);

extern unsigned char lbl_805526E8[];
extern void fn_804293FC(int, void*, int);
void fn_804293EC(int a);

#pragma fp_contract off
void fn_8042957C(int index, float x, float y);
#pragma fp_contract reset
void fn_8042960C(int i, float a, float b);

extern unsigned char lbl_80552988[];
void fn_80429628(int i, float a, float b);

void fn_80429644(int i, float a, float b);

void fn_80429660(int idx, float a, float b);

#pragma fp_contract off
void fn_804299E4(unsigned char *self, float *value, float target);
#pragma fp_contract reset
extern float lbl_805574C0;
extern float kp_err_dist_min;
extern float kp_dist_vv1;
void fn_8042C2F8(void);

#pragma fp_contract reset

void fn_8042C398(int param_1);

void fn_8042C3B4(int i);

void fn_8042C6A8(int index, int result);

int TPLGet(unsigned char* p, unsigned int idx);

extern float lbl_805574C0, kp_err_dist_min, kp_dist_vv1;
extern const float lbl_8055F7CC;
extern const char lbl_80557520[];
extern const char lbl_804D1B08[];
extern const char lbl_80557520[8];
int ARCInitHandle(unsigned int *data, unsigned int *archive);

int ARCFastOpen(unsigned int *archive, int index, unsigned int *entry);

int ARCGetStartAddrInMem(unsigned int* p);

unsigned int ARCGetLength(const unsigned int *words);

int ARCClose(void);

int ARCChangeDir(unsigned char* p);

int ARCOpenDir(unsigned char *p, int a2, int *out);

int ARCReadDir(int* p, int* out);

int ARCCloseDir(void);

int THPInit(void);

void init__Q210homebutton15FrameControllerFifff(unsigned char *p, int mode, float a, float b, float c);

void initFrame__Q210homebutton15FrameControllerFv(unsigned char *self);

extern char __vt__Q210homebutton18GroupAnmController[];
void __ct__Q210homebutton18GroupAnmControllerFv(void **o);

void *__dt__Q210homebutton18GroupAnmControllerFv(void *p, int f);

void do_calc__Q210homebutton18GroupAnmControllerFv(char* self);

int isVisible__Q310homebutton3gui9ComponentFv(void);

extern unsigned char* lbl_80557408;
extern unsigned char lbl_804C9A9C[];
unsigned char isPointed__Q310homebutton3gui9ComponentFi(unsigned char* p, int n);

void onMove__Q310homebutton3gui9ComponentFff(void);

#pragma global_optimizer off
void onEvent__Q310homebutton3gui7ManagerFUlUlPv(void *self);
void onEvent__Q310homebutton3gui12EventHandlerFUlUlPv(void);

int getID__Q310homebutton3gui9ComponentFv(char* p);

void setPointed__Q310homebutton3gui9ComponentFib(int param_1, int param_2, unsigned char param_3);

extern void* btm_read_trusted_mask(void*);
extern void BTM_SecBond(void*, int, void*, void*);
extern void BTM_PINCodeReply(void*, int, int, void*, void*);
extern void BTM_ClearInqDb(int);
extern void BTM_StartInquiry(void*, void*, void*);
extern void bta_dm_inq_results_cb();
extern void bta_dm_inq_cmpl_cb();
void onPoint__Q310homebutton3gui9ComponentFv(void);

void offPoint__Q310homebutton3gui9ComponentFv(void);

void *__dt__Q310homebutton3gui7ManagerFv(unsigned char *p, int flag);

#pragma optimize_for_size on
void init__Q310homebutton3gui7ManagerFv(unsigned char *p);
#pragma optimize_for_size reset
void init__Q310homebutton3gui9ComponentFv(unsigned char *p);

extern void *fn_800733C4(int);
extern void fn_80449F84(void *, void *);
void addComponent__Q310homebutton3gui7ManagerFPQ310homebutton3gui9Component(char *self, char *obj);

void setManager__Q310homebutton3gui9ComponentFPQ310homebutton3gui7Manager(void* self, unsigned int v);

void fn_804317F8(unsigned char *p, void *obj);

unsigned int getComponent__Q310homebutton3gui7ManagerFUl(unsigned char *p, int index);

unsigned char isTriggerTarger__Q310homebutton3gui9ComponentFv(unsigned char* p);

void onTrig__Q310homebutton3gui9ComponentFUlR3Vec(void *state, unsigned int mask, float *position);

void calc__Q310homebutton3gui7ManagerFv(unsigned char* self);
#pragma frame_pointer reset
extern int BTM_IsInquiryActive(void);
extern void BTM_CancelInquiry(void);
void calc__Q310homebutton3gui9InterfaceFv(void);

void draw__Q310homebutton3gui7ManagerFv(unsigned char *p);

extern void bta_dm_discover_next_device(void);
extern unsigned char lbl_804C90A0[];
void draw__Q310homebutton3gui9InterfaceFv(void);

void setAllComponentTriggerTarget__Q310homebutton3gui7ManagerFb(unsigned char *p, void *arg);
#pragma global_optimizer reset
#pragma optimize_for_size reset
void setTriggerTarget__Q310homebutton3gui9ComponentFb(unsigned char* p, unsigned char v);

void *__dt__Q310homebutton3gui13PaneComponentFv(void *p, int f);

void *__dt__Q310homebutton3gui9ComponentFv(void *p, int f);

extern unsigned int lbl_80553FF0;
void fn_80431DCC(void *self, unsigned char *arg);

void fn_80431DF0(void **o, unsigned char *a);

void fn_80432098(int a, int b);

extern char lbl_80554208[];
void *fn_804320A0(void);

extern unsigned int btm_esco_defaults[];
void fn_804320AC(int **o, unsigned char *a);

#pragma frame_pointer off
unsigned int fn_804321E0(unsigned char *self, unsigned int key);

#pragma global_optimizer off
void setAllBoundingBoxComponentTriggerTarget__Q310homebutton3gui11PaneManagerFb(unsigned char *self, int arg);
#pragma global_optimizer reset

int getDrawInfo__Q310homebutton3gui11PaneManagerFv(char* p);

unsigned char fn_804326FC(void *);
int fn_80432708(int *);
int fn_804325FC(void *arg0);

unsigned char fn_804326FC(void* p);

int fn_80432708(int* p);

int isVisible__Q310homebutton3gui13PaneComponentFv(int param_1);

void draw__Q310homebutton3gui9InterfaceFRA3_A4_f(void);

void create__Q310homebutton3gui9InterfaceFv(void);

int update__Q310homebutton3gui9ComponentFiPC10KPADStatusffPv(void);

void setDraggingButton__Q310homebutton3gui9ComponentFUl(void* self, int value);

void onDrag__Q310homebutton3gui9ComponentFff(void);

int getPane__Q310homebutton3gui13PaneComponentFv(char *p);

#pragma global_optimizer off
void setEventHandler__Q310homebutton3gui7ManagerFPQ310homebutton3gui12EventHandler(void **self, void ***obj);
#pragma global_optimizer reset
void setManager__Q310homebutton3gui12EventHandlerFPQ310homebutton3gui7Manager(int* p, int v);

int update__Q310homebutton3gui7ManagerFiPC10KPADStatusffPv(void);

void fn_80432844(void *self, void *arg);

void soundOnCallback__Q210homebutton10ControllerFP7OSAlarmP9OSContext(void);

#pragma global_optimizer off
unsigned char *fn_80432ADC(unsigned char *self, int index, int value);
#pragma global_optimizer reset
void clrKpadButton__Q210homebutton10ControllerFv(unsigned char* p);

void setInValidPos__Q210homebutton10ControllerFv(unsigned char* p);

void fn_80432E3C(void *self);


void fn_80432E4C(void);

void fn_80432E50(void* p, float f);

void fn_804341B8(void *, int, int);
void fn_8043284C(void);
void fn_80432960(void);
extern const float lbl_804959D8;
void Play__Q210homebutton9RemoteSpkFliSc(int, int, int, int);
long long OSGetTime(void);
void fn_80432E58(unsigned char *self, int value);

extern void *mspAllocator__Q36nw4hbm3lyt6Layout[];
extern int EqualsMaterialName__Q36nw4hbm3lyt6detailFPCcPCc(void *);
extern void fn_80442CF4(void *, void *);
int fn_80432EF4(int *self, int arg);

void fn_80432F54(unsigned char* p);

extern int isPlayReady__Q210homebutton9RemoteSpkCFl(void *self, int index);
void fn_8043319C(void *self);

void getController__Q210homebutton10ControllerFv(void);

void fn_804331B0(char *p);

#pragma global_optimizer off
void stopMotor__Q210homebutton10ControllerFv(unsigned char *p);

int fn_80433244(int *self, int arg);
#pragma optimize_for_size reset

#pragma global_optimizer reset
void ControllerCallback__Q210homebutton10ControllerFll(int i, int status);

int getBatteryFlag__Q210homebutton10ControllerCFv(int* p);

void clrBatteryFlag__Q210homebutton10ControllerFv(int* p);

extern char lbl_804CCCC4[];
extern char *l2cu_find_lcb_by_bd_addr(void *);
extern char *l2cu_find_lcb_by_handle(unsigned short);
extern void l2cu_release_lcb(void *);
extern int l2cu_find_lcb_by_state(int);
extern void l2cu_create_conn(void);
void fn_80433598(int *p);

extern void fn_80433330(void);
extern unsigned int OS_BUS_CLOCK;
void fn_80433724(unsigned char *p, int arg);

void fn_804337F8(unsigned char *p);

extern void OSGetAlarmUserData(void);
extern void fn_8043387C(int, int);
extern void fn_8043398C(void);
extern char *spInstance__Q210homebutton9RemoteSpk;
extern void WPADControlSpeaker(void *, int, void (*)(void));
void DelaySpeakerOnCallback__Q210homebutton9RemoteSpkFP7OSAlarmP9OSContext(void);

extern void fn_8043398C(void);
void DelaySpeakerPlayCallback__Q210homebutton9RemoteSpkFP7OSAlarmP9OSContext(void);

int isPlaying__Q210homebutton9RemoteSpkCFl(unsigned char* base, int i);

int isPlayingId__Q210homebutton9RemoteSpkCFli(void *self, int index, int value);

int isPlayReady__Q210homebutton9RemoteSpkCFl(void *self, int index);

extern char *lbl_80554198;
extern char *spInstance__Q210homebutton9RemoteSpk;
extern char __vt__Q210homebutton9RemoteSpk[];
extern void OSSendMessage(void *, int, int);
extern int ARCInitHandle(unsigned int *, unsigned int *);
void fn_80433DB8(void);

extern int BTM_IsDeviceUp(void);
extern unsigned char bta_dm_reg;
extern unsigned char bta_dm_search_reg;
void fn_80434398(void);

extern void fn_8044CEA0(void (*callback)(void));
void fn_8043469C(void (*cb)(void));

int MEMAllocFromAllocator(void *, int);
int MEMAllocFromAllocator(void *p, int value);
int fn_804346A0(int value);

void fn_804347E8(void);

void fn_80434818(void *p);

unsigned char *fn_80434D60(void);
void fn_80438080(void);
void fn_80434854(void);
int fn_8043C6CC();
void fn_80434878(void);

extern void* fn_8043C6E8(void* self, void* id);
void fn_8043489C(void* arg0);

void fn_8043C8CC(void);
void fn_804348D0(void);

unsigned char fn_804348F4(void);

void fn_80434918(unsigned char a, unsigned char b, unsigned char c);

void fn_8043496C(void *self, int a, int b);

void fn_8043CAD4();
void fn_804349C0(void);

void *fn_80434CA8(char *self, int flag);

void fn_80434D14(void* a);

unsigned char *fn_80434D60(void);

void fn_80435724(unsigned char *p);

void OSGetAlarmUserData(void);
void stopMotor__Q210homebutton10ControllerFv(unsigned char *);
void fn_804382BC(void);

extern void OSSetAlarmUserData(void *, int);
extern void OSSetAlarm(void *, long long, void (*)(void *, void *));
extern void WPADStartFastSimpleSync(void);
extern void WPADStopSimpleSync(void);
#pragma opt_common_subs off
void fn_804382E0(void *alarm, void *context);
#pragma opt_common_subs reset
void L2CA_DataWrite(unsigned short, void *);
void *sdp_conn_originate(int, int, int);
void fn_804383AC(int a);

int fn_8043C61C(unsigned char *p, const char *record);

int fn_8043C6CC(void* self);

void fn_80439890(void *, int, unsigned int *);
void fn_8043A6C0(void *, int);
void fn_8043B180(void *, int);
void fn_8043C80C(void **self, int unused, int event, unsigned int *flags);

void fn_8043CAC4(unsigned char* p, unsigned char a, unsigned char b, unsigned char c);

void fn_8043CAD4(unsigned char* p);

unsigned short fn_8043CDD8(const char *self);

extern float lbl_80495D90[];
extern unsigned char lbl_804D2F50[];
#pragma global_optimizer off
void fn_8043CDE4(unsigned char* p);

#pragma global_optimizer reset
#pragma global_optimizer reset
int *fn_8043CE1C(int *self, int flag);

void fn_8043D0F0(char *self, char *arg);

#pragma global_optimizer reset
void *fn_8043D68C(unsigned char *p, unsigned int key);

int strcasecmp(const signed char *left, const signed char *right);
int ARCChangeDir(unsigned char *p);
int ARCOpenDir(unsigned char *p, int a2, int *out);
int ARCReadDir(int *p, int *out);
int ARCCloseDir(void);
extern unsigned char lbl_804D2FD0[];
extern unsigned char lbl_804D2FD4[];
int fn_8043D6C0(unsigned char *self, int id);

void *fn_8043D8E4(int *self);

#pragma global_optimizer off
int fn_8043D940(char *self, unsigned int *handle, const char *name);
#pragma global_optimizer reset
extern void fn_8043D79C(void*, void*, int, int, int);
void fn_8043D9BC(unsigned char* self, int a, int b, int c);

extern int strcmp(const char *, const char *);
int fn_8043D9DC(char *self, char *name);

extern void* fn_80442E8C(void*);
extern char lbl_804D3050[];
void* fn_8043DA4C(void** p);

extern void fn_80442FB4(void *p, int flag);
extern void __dl__FPv(void *p);
void *fn_8043DA88(void *p, int flag);

extern long long fn_80443CE8(void *);
extern void DrawLine__Q36nw4hbm3lyt6detailFRCQ36nw4hbm4math4VEC2RCQ36nw4hbm3lyt4SizeQ36nw4hbm2ut5Color(long long *, void *, int *);
void fn_8043DAE0(void ***self, char *other);

void *fn_8043DB50(void *self, int deleting);

extern char lbl_805541D0[];
void *fn_8043DB90(void);

char* nandGetHomeDir(void);

extern void wcsncpy(unsigned short *, const unsigned short *, int);
extern int wcscmp(const unsigned short *, const unsigned short *);
extern unsigned short lbl_805572A4[];
extern unsigned char lbl_805572A0[];
void NANDInitBanner(void *arg0, int arg1, const unsigned short *arg2, const unsigned short *arg3);

#pragma pop
// --- auto/text_8042C858.c
typedef struct { unsigned int unk0; unsigned int unk4; } WUObj_8042C858;
typedef struct {
    unsigned short unk0;
    unsigned short unk2;
    unsigned int unk4;
    unsigned int unk8;
    unsigned int unkC;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    float unk1C;
    unsigned char unk20;
    unsigned char unk21;
    unsigned char unk22;
} WUEntry_8042C858;
extern void GXInitTexObj(unsigned int *, unsigned int, unsigned short, unsigned short, unsigned int, unsigned int, unsigned int, int);
extern void GXInitTexObjLOD(unsigned int *, unsigned int, unsigned int, float, unsigned int, unsigned int, float, float, float);
