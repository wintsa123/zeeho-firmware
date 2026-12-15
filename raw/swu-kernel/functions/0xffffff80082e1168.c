// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff80082e1168
// address: 0xffffff80082e1168
// body: available
// range: 0xffffff80082e1168-0xffffff80082e128b inclusive
// range: 0xffffff80082e1290-0xffffff80082e1447 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082e1168(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  long lVar4;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    FUN_ffffff80082e03b0();
  }
  else {
    piVar3 = *(int **)(param_1 + 0xd0);
    if (piVar3 != (int *)0x0) {
      lVar4 = *(long *)(param_1 + 0x40);
      if (lVar4 == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_tv_enable_ffffff80086ce030,0x10d);
        FUN_ffffff80080fcfec(&DAT_ffffff80087aec80,*(undefined4 *)(param_1 + 0x30));
        return 0xffffffff;
      }
      if (*piVar3 == 1) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_tv_enable_ffffff80086ce030,0x112);
        FUN_ffffff80080fcfec(&DAT_ffffff80087aec98,*(undefined4 *)(param_1 + 0x30));
        return 0xffffffff;
      }
      if (*(code **)(piVar3 + 0x12) == (code *)0x0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_tv_enable_ffffff80086ce030,0x116);
        FUN_ffffff80080fcfec(&DAT_ffffff80087aecb0);
        return 0xffffffff;
      }
      (**(code **)(piVar3 + 0x12))(*(undefined4 *)(param_1 + 0x30),piVar3 + 0x26);
      if (*(long *)(piVar3 + 0x26) == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_tv_enable_ffffff80086ce030,0x11d);
        FUN_ffffff80080fcfec(&DAT_ffffff80087ae7f0);
        return 0xffffffff;
      }
      FUN_ffffff8008270300(param_1 + 0x48,*(long *)(piVar3 + 0x26),0x68);
      FUN_ffffff80082e04f8(param_1);
      if (*(code **)(lVar4 + 0x60) != (code *)0x0) {
        (**(code **)(lVar4 + 0x60))(lVar4);
      }
      if (*(long *)(piVar3 + 4) == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_tv_enable_ffffff80086ce030,299);
        FUN_ffffff80080fcfec(&DAT_ffffff80087aece0);
        return 0xffffffff;
      }
      iVar1 = FUN_ffffff80082e10b0(param_1);
      if (iVar1 != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_tv_enable_ffffff80086ce030,0x130);
        FUN_ffffff80080fcfec(&DAT_ffffff80087aecf8);
        return 0;
      }
      iVar1 = FUN_ffffff80082e0628(param_1);
      if (iVar1 != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_tv_enable_ffffff80086ce030,0x135);
        FUN_ffffff80080fcfec(&DAT_ffffff80087ad760,iVar1);
      }
      (**(code **)(piVar3 + 4))(*(undefined4 *)(param_1 + 0x30));
      FUN_ffffff80083061f8(*(undefined4 *)(param_1 + 0x34),*(undefined8 *)(piVar3 + 0x26));
      FUN_ffffff8008306170(*(undefined4 *)(param_1 + 0x34));
      iVar1 = FUN_ffffff80082c8528(piVar3[0x3a],0,FUN_ffffff80082e0fd8,param_1,0,0);
      if (iVar1 != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_tv_enable_ffffff80086ce030,0x13e);
        FUN_ffffff80080fcfec(&DAT_ffffff80087aed18);
      }
      FUN_ffffff80082c8600(piVar3[0x3a]);
      uVar2 = FUN_ffffff8008683c10(&DAT_ffffff8008ac5df8);
      *piVar3 = 1;
      FUN_ffffff8008684008(&DAT_ffffff8008ac5df8,uVar2);
      return 0;
    }
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_tv_enable_ffffff80086ce030,0x103);
  FUN_ffffff80080fcfec(&DAT_ffffff80087aec68);
  return 0xffffffff;
}

