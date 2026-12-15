// 功能：功能未能确认；函数体调用了 FUN_ffffff800826f4f0、FUN_ffffff8008270110。
// rea decompile_all
// name: FUN_ffffff80086254e0
// address: 0xffffff80086254e0
// body: available
// range: 0xffffff80086254e0-0xffffff80086256c3 inclusive
// range: 0xffffff80086256c8-0xffffff8008625713 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80086254e0(long *param_1,char param_2,char param_3,undefined1 *param_4)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  byte local_3;
  
  FUN_ffffff8008014090();
  lVar4 = *param_1;
  if (param_3 != '\0') {
    *param_4 = 1;
    iVar2 = FUN_ffffff800826f4f0(0x14,lVar4 + 0xf08);
    lVar1 = lVar4 + 0x1048;
    if (iVar2 == 0) {
      iVar2 = FUN_ffffff8008270110(lVar4 + 0x5e,lVar1,6);
      if (iVar2 == 0) {
        return 0;
      }
      uVar3 = FUN_ffffff800861fe48(lVar4,lVar4 + 0xfd0,lVar1);
    }
    else {
      uVar3 = FUN_ffffff800861fe48(lVar4,lVar4 + 0xfd0,lVar1);
    }
    if ((int)uVar3 < 0) {
      FUN_ffffff8008621d20(s__s_failed_to_generate_new_RPA_ffffff80087ed358,lVar4 + 0x38);
      return (ulong)uVar3;
    }
    FUN_ffffff8008624910(param_1,lVar1);
    iVar2 = FUN_ffffff800808f218(*(int *)(lVar4 + 0xfe0) * 1000);
    FUN_ffffff800803c1d0(4,*(undefined8 *)(lVar4 + 0x650),lVar4 + 0xfe8,(long)iVar2);
    return 0;
  }
  if (param_2 != '\0') {
    do {
      FUN_ffffff80083592f0(&local_8,6);
      local_3 = local_3 & 0x3f;
      iVar2 = FUN_ffffff8008270110(lVar4 + 0x4c,&local_8,6);
    } while (iVar2 == 0);
    *param_4 = 1;
    FUN_ffffff8008624910(param_1,&local_8);
    return 0;
  }
  uVar5 = *(ulong *)(lVar4 + 0xf08) >> 0x25 & 1;
  if ((int)uVar5 == 0) {
    local_10 = 0;
    local_f = 0;
    local_e = 0;
    local_d = 0;
    local_c = 0;
    local_b = 0;
    iVar2 = FUN_ffffff8008270110(lVar4 + 0x4c,&local_10,6);
    if (iVar2 != 0) {
      if ((*(ulong *)(lVar4 + 0xf08) >> 0x20 & 1) == 0) {
        local_8 = 0;
        local_7 = 0;
        local_6 = 0;
        local_5 = 0;
        local_4 = 0;
        local_3 = 0;
        iVar2 = FUN_ffffff8008270110(lVar4 + 100,&local_8,6);
        if (iVar2 != 0) goto LAB_ffffff8008625588;
      }
      *param_4 = 0;
      return uVar5;
    }
  }
LAB_ffffff8008625588:
  *param_4 = 1;
  iVar2 = FUN_ffffff8008270110(lVar4 + 100,lVar4 + 0x5e,6);
  if (iVar2 == 0) {
    return 0;
  }
  FUN_ffffff8008624640(param_1,0x2005,6,lVar4 + 100,0);
  return 0;
}

