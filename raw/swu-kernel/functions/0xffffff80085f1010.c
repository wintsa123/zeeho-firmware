// 功能：功能未能确认；可见将 param_1 写入 DAT_ffffff8008a78158 的操作。
// rea decompile_all
// name: FUN_ffffff80085f1010
// address: 0xffffff80085f1010
// body: available
// range: 0xffffff80085f1010-0xffffff80085f11e3 inclusive
// range: 0xffffff80085f11e8-0xffffff80085f1223 inclusive
// range: 0xffffff80085f1228-0xffffff80085f127b inclusive
// range: 0xffffff80085f1280-0xffffff80085f1297 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80085f1010(long *param_1)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  if (((param_1[0x20a] == 0) || (param_1[0x20b] == 0)) || (param_1[0x20f] == 0)) {
    return -0x16;
  }
  if (*(char *)((long)param_1 + 0x4b) == '\0') {
    iVar3 = FUN_ffffff8008273580(0xffffff8008adcbb8,0,0,0x24000c0);
  }
  else {
    if (*(char *)((long)param_1 + 0x4b) != '\x01') {
      return -0x16;
    }
    iVar3 = FUN_ffffff8008273580(0xffffff8008adcbb8,1,0,0x24000c0);
  }
  if (iVar3 < 0) {
    return iVar3;
  }
  plVar1 = param_1 + 7;
  FUN_ffffff800827cc18(plVar1,s_hci_d_ffffff80087ec598,iVar3);
  *(short *)(param_1 + 9) = (short)iVar3;
  lVar5 = FUN_ffffff800803f7d8(s__02i__02i___s____s_ffffff80087de168 + 0x10,0x1a,1,0,0,plVar1);
  param_1[0xca] = lVar5;
  if (lVar5 == 0) {
    iVar4 = -0xc;
  }
  else {
    lVar5 = FUN_ffffff800803f7d8(s__02i__02i___s____s_ffffff80087de168 + 0x10,0x1a,1,0,0,plVar1);
    param_1[0xcb] = lVar5;
    if (lVar5 == 0) {
      iVar4 = -0xc;
      FUN_ffffff800803c370(param_1[0xca]);
    }
    else {
      if ((_DAT_ffffff8008adcbb0 != 0) && (_DAT_ffffff8008adcbb0 < 0xfffffffffffff001)) {
        lVar5 = FUN_ffffff8008224240(plVar1);
        param_1[0x189] = lVar5;
      }
      plVar2 = param_1 + 0x18a;
      FUN_ffffff80083701e0(plVar2,s__02i__02i___s____s_ffffff80087de168 + 0x10,plVar1);
      iVar4 = FUN_ffffff8008371e00(plVar2);
      if (-1 < iVar4) {
        plVar1 = param_1 + 0x1e1;
        param_1[0x1e0] = -0x13;
        FUN_ffffff800826f480(0,plVar1);
        FUN_ffffff800826f480(2,plVar1);
        if (*(char *)((long)param_1 + 0x4b) == '\0') {
          FUN_ffffff800826f480(0x20,plVar1);
        }
        FUN_ffffff8008683cd8(0xffffff8008adcbe8);
        *(long **)((long)DAT_ffffff8008a78158 + 8) = param_1;
        *param_1 = (long)DAT_ffffff8008a78158;
        param_1[1] = (long)&DAT_ffffff8008a78158;
        DAT_ffffff8008a78158 = param_1;
        FUN_ffffff80086840b8(0xffffff8008adcbe8);
        if (((uint)param_1[0xc0] >> 1 & 1) != 0) {
          FUN_ffffff800826f480(10,plVar1);
        }
        FUN_ffffff800860f6a8(param_1,1);
        FUN_ffffff8008370450(plVar2);
        FUN_ffffff800803bec0(4,param_1[0xcb],param_1 + 0xcc);
        return iVar3;
      }
      FUN_ffffff800803c370(param_1[0xca]);
      FUN_ffffff800803c370(param_1[0xcb]);
    }
  }
  FUN_ffffff80082736a0(0xffffff8008adcbb8,(short)param_1[9]);
  return iVar4;
}

