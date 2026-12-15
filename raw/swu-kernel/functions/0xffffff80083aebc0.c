// 功能：功能未能确认；可见对 SUB168 的调用。
// rea decompile_all
// name: FUN_ffffff80083aebc0
// address: 0xffffff80083aebc0
// body: available
// range: 0xffffff80083aebc0-0xffffff80083aecd3 inclusive
// range: 0xffffff80083aecd8-0xffffff80083aed2b inclusive
// range: 0xffffff80083aed30-0xffffff80083aed3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083aebc0(undefined8 param_1,ulong param_2,int *param_3)

{
  undefined1 auVar1 [16];
  int iVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  
  FUN_ffffff8008014090();
  lVar3 = FUN_ffffff80083aeac8(param_1);
  if (lVar3 == 0) {
    return 0xffffffff;
  }
  iVar2 = FUN_ffffff80083ae998(lVar3,param_2,param_3 + 2,param_3,param_3 + 1);
  FUN_ffffff8008151e68(lVar3);
  if (iVar2 == -1 && param_2 < 0x100000000) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = param_2 >> 0xb;
    lVar3 = SUB168(auVar1 * ZEXT816(0x842108421084252),8);
    if (param_2 == lVar3 * 0xf800) {
      uVar4 = 0x3e;
LAB_ffffff80083aed14:
      uVar5 = 0x400;
    }
    else {
      lVar3 = lVar3 + 1;
      uVar5 = lVar3 * 0x400;
      uVar4 = 0;
      if (uVar5 != 0) {
        uVar4 = param_2 / uVar5;
      }
      if (param_2 == uVar4 * uVar5) goto LAB_ffffff80083aed14;
      uVar4 = uVar4 + 1;
      uVar5 = 0;
      if (lVar3 * uVar4 != 0) {
        uVar5 = param_2 / (lVar3 * uVar4);
      }
      if (uVar5 == 0) {
        iVar2 = -1;
        *param_3 = (int)lVar3;
        param_3[1] = (int)uVar4;
        param_3[2] = 0;
        goto LAB_ffffff80083aec7c;
      }
    }
    *param_3 = (int)lVar3;
    param_3[1] = (int)uVar4;
    param_3[2] = (int)uVar5;
  }
  else {
LAB_ffffff80083aec7c:
    if (iVar2 != 0) goto LAB_ffffff80083aec9c;
  }
  if ((*param_3 < 0x100) && (param_3[1] < 0x40)) {
    return 0;
  }
LAB_ffffff80083aec9c:
  if (param_2 >> 0xb < 0xffff) {
    uVar4 = 0x800;
    *param_3 = 0x40;
    param_3[1] = 0x20;
  }
  else {
    *param_3 = 0xff;
    param_3[1] = 0x3f;
    if (0x3ec0c13f < param_2) {
      param_3[2] = 0xffff;
      return 0;
    }
    uVar4 = 0x3ec1;
  }
  iVar2 = 0;
  if (uVar4 != 0) {
    iVar2 = (int)(param_2 / uVar4);
  }
  param_3[2] = iVar2;
  return 0;
}

