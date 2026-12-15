// 功能：功能未能确认；检查条件 param_4 < 0。
// rea decompile_all
// name: FUN_ffffff800809e228
// address: 0xffffff800809e228
// body: available
// range: 0xffffff800809e228-0xffffff800809e4db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800809e228(undefined8 param_1,undefined8 *param_2,undefined4 param_3,int param_4)

{
  FUN_ffffff8008014090();
  FUN_ffffff800809daf8(param_1,s_Tick_Device__mode___d_ffffff800878cd38,param_3);
  if (param_4 < 0) {
    FUN_ffffff800809daf8(param_1,s_Broadcast_device_ffffff800878cd58);
    FUN_ffffff800809daf8(param_1,s_Clock_Event_Device__ffffff800878cd88);
  }
  else {
    FUN_ffffff800809daf8(param_1,s_Per_CPU_device___d_ffffff800878cd70,param_4);
    FUN_ffffff800809daf8(param_1,s_Clock_Event_Device__ffffff800878cd88);
  }
  if (param_2 == (undefined8 *)0x0) {
    FUN_ffffff800809daf8(param_1,s_<NULL>_ffffff800878cda0);
    return;
  }
  FUN_ffffff800809daf8
            (param_1,s_0percpu__failed_to_initialize____ffffff8008794c19 + 0x1f,param_2[0x13]);
  FUN_ffffff800809daf8(param_1,s_max_delta_ns___llu_ffffff800878cda8,param_2[4]);
  FUN_ffffff800809daf8(param_1,s_min_delta_ns___llu_ffffff800878cdc0,param_2[5]);
  FUN_ffffff800809daf8(param_1,s_mult___u_ffffff800878cdd8,*(undefined4 *)(param_2 + 6));
  FUN_ffffff800809daf8(param_1,s_shift___u_ffffff800878cdf0,*(undefined4 *)((long)param_2 + 0x34));
  FUN_ffffff800809daf8(param_1,s_mode___d_ffffff800878ce08,*(undefined4 *)(param_2 + 7));
  FUN_ffffff800809daf8(param_1,s_next_event___Ld_nsecs_ffffff800878ce20,param_2[3]);
  FUN_ffffff800809daf8(param_1,s_set_next_event__ffffff800878ce40);
  FUN_ffffff800809db90(param_1,param_2[1]);
  FUN_ffffff800809daf8(param_1,s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30);
  if (param_2[0xc] != 0) {
    FUN_ffffff800809daf8(param_1,s_shutdown__ffffff800878ce58);
    FUN_ffffff800809db90(param_1,param_2[0xc]);
    FUN_ffffff800809daf8(param_1,s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30);
  }
  if (param_2[9] != 0) {
    FUN_ffffff800809daf8(param_1,s_periodic__ffffff800878ce68);
    FUN_ffffff800809db90(param_1,param_2[9]);
    FUN_ffffff800809daf8(param_1,s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30);
  }
  if (param_2[10] != 0) {
    FUN_ffffff800809daf8(param_1,s_oneshot__ffffff800878ce78);
    FUN_ffffff800809db90(param_1,param_2[10]);
    FUN_ffffff800809daf8(param_1,s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30);
  }
  if (param_2[0xb] != 0) {
    FUN_ffffff800809daf8(param_1,s_oneshot_stopped__ffffff800878ce88);
    FUN_ffffff800809db90(param_1,param_2[0xb]);
    FUN_ffffff800809daf8(param_1,s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30);
  }
  if (param_2[0xd] != 0) {
    FUN_ffffff800809daf8(param_1,s_resume__ffffff800878cea0);
    FUN_ffffff800809db90(param_1,param_2[0xd]);
    FUN_ffffff800809daf8(param_1,s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30);
  }
  FUN_ffffff800809daf8(param_1,s_event_handler__ffffff800878ceb0);
  FUN_ffffff800809db90(param_1,*param_2);
  FUN_ffffff800809daf8(param_1,s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30);
  FUN_ffffff800809daf8(param_1,s_retries___lu_ffffff800878cec8,param_2[8]);
  FUN_ffffff800809daf8(param_1,s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30);
  return;
}

