// 功能：功能未能确认；检查条件 *param_1 == 0。
// rea decompile_all
// name: FUN_ffffff80082d83c0
// address: 0xffffff80082d83c0
// body: available
// range: 0xffffff80082d83c0-0xffffff80082d85d3 inclusive
// range: 0xffffff80082d85d8-0xffffff80082d8613 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80082d83c0(int *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char acStack_200 [512];
  
  FUN_ffffff8008014090();
  if (*param_1 == 0) {
    pcVar5 = s_buffer_ffffff80087ae0d8;
  }
  else {
    pcVar5 = s_color_ffffff80087ae0e0;
  }
  uVar2 = FUN_ffffff800827cc18(acStack_200,s__6s_ffffff80087ae0e8,pcVar5);
  if ((char)param_1[0x4c] == '\0') {
    pcVar5 = s_disable_ffffff80087aa638;
  }
  else {
    pcVar5 = s_runtime_enable_ffffff80087ab9b8 + 8;
  }
  iVar3 = FUN_ffffff800827cc18(acStack_200 + uVar2,s__8s_ffffff80087adb60,pcVar5);
  iVar4 = FUN_ffffff800827cc18
                    (acStack_200 + (iVar3 + uVar2),s_ch__1d__ffffff80087ae0f0,param_1[0x4d]);
  uVar2 = iVar4 + iVar3 + uVar2;
  iVar3 = FUN_ffffff800827cc18(acStack_200 + uVar2,s_lyr__1d__ffffff80087ae100,param_1[0x4e]);
  uVar2 = iVar3 + uVar2;
  iVar3 = FUN_ffffff800827cc18(acStack_200 + uVar2,s_z__1d__ffffff80087ae110,(char)param_1[1]);
  uVar2 = iVar3 + uVar2;
  pcVar5 = acStack_200 + uVar2;
  if ((char)param_1[0x21] == '\0') {
    iVar3 = FUN_ffffff800827cc18
                      (pcVar5,s_pre_m__1s__ffffff80087ae118,
                       s_CHANGE_DEFINITION_ffffff80087bf1f0 + 0x10);
    cVar1 = *(char *)((long)param_1 + 5);
  }
  else {
    iVar3 = FUN_ffffff800827cc18
                      (pcVar5,s_pre_m__1s__ffffff80087ae118,
                       s_DEV_PM_QOS_RESUME_LATENCY_ffffff8008791b98 + 0x18);
    cVar1 = *(char *)((long)param_1 + 5);
  }
  uVar2 = iVar3 + uVar2;
  if (cVar1 == '\0') {
    pcVar5 = s_pixel_ffffff80087adb50;
  }
  else {
    pcVar5 = s_globl_ffffff80087adb48;
  }
  iVar3 = FUN_ffffff800827cc18
                    (acStack_200 + uVar2,s_alpha__5s__3d__ffffff80087ae128,pcVar5,
                     *(undefined1 *)((long)param_1 + 6));
  uVar2 = iVar3 + uVar2;
  iVar3 = FUN_ffffff800827cc18(acStack_200 + uVar2,s_fmt__3d__ffffff80087adbb0,param_1[0x1b]);
  uVar2 = iVar3 + uVar2;
  iVar3 = FUN_ffffff800827cc18
                    (acStack_200 + uVar2,s_size__4d__4d__4d__4d__4d__4d__ffffff80087ae138,
                     param_1[0x12],param_1[0x13],param_1[0x12],param_1[0x13]);
  uVar2 = iVar3 + uVar2;
  iVar3 = FUN_ffffff800827cc18
                    (acStack_200 + uVar2,s_crop__4d__4d__4d__4d__ffffff80087ae158,param_1[0x23],
                     param_1[0x25],param_1[0x27],param_1[0x29]);
  uVar2 = iVar3 + uVar2;
  iVar3 = FUN_ffffff800827cc18
                    (acStack_200 + uVar2,s_frame__4d__4d__4d__4d__ffffff80087ae170,param_1[2],
                     param_1[3],param_1[4],param_1[5]);
  uVar2 = iVar3 + uVar2;
  iVar3 = FUN_ffffff800827cc18
                    (acStack_200 + uVar2,s_addr__8llx__8llx__8llx__ffffff80087adc10,
                     *(undefined8 *)(param_1 + 0xc),*(undefined8 *)(param_1 + 0xe),
                     *(undefined8 *)(param_1 + 0x10));
  uVar2 = iVar3 + uVar2;
  iVar3 = FUN_ffffff800827cc18(acStack_200 + uVar2,s_flag_0x_8x__ffffff80087ae188,param_1[0x50]);
  uVar2 = iVar3 + uVar2;
  *(undefined2 *)(acStack_200 + uVar2) = s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768._48_2_;
  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_dump_layer_config_ffffff80086cd318,0x68);
  FUN_ffffff80080fcfec(&DAT_ffffff80087ae198,acStack_200);
  return uVar2 + 1;
}

