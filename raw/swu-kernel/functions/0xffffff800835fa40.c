// 功能：功能未能确认；可见将 0 写入 _DAT_ffffff8008acfc40 的操作。
// rea decompile_all
// name: FUN_ffffff800835fa40
// address: 0xffffff800835fa40
// body: available
// range: 0xffffff800835fa40-0xffffff800835fb8b inclusive
// range: 0xffffff800835fb90-0xffffff800835fbc3 inclusive
// range: 0xffffff800835fbc8-0xffffff800835fbf3 inclusive
// range: 0xffffff800835fbf8-0xffffff800835fc2b inclusive
// range: 0xffffff800835fc30-0xffffff800835fcc3 inclusive
// range: 0xffffff800835fcc8-0xffffff800835fceb inclusive
// range: 0xffffff800835fcf0-0xffffff800835fd13 inclusive
// range: 0xffffff800835fd18-0xffffff800835fd2b inclusive
// range: 0xffffff800835fd30-0xffffff800835fd7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800835fa40(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  
  lVar6 = 0;
  FUN_ffffff8008014090();
  if ((param_1[0x30] == 0) &&
     (lVar6 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x40), lVar6 == 0)) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087b6618,0x40);
    return 0;
  }
  lVar5 = 0;
  if ((param_1[0x18] == 0) &&
     (lVar5 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x40), lVar5 == 0)) {
    iVar3 = 0;
    FUN_ffffff80080fcfec(&DAT_ffffff80087b6618,0x40);
    goto LAB_ffffff800835fc08;
  }
  uVar4 = param_1[0x27];
  if ((((((int)uVar4 < 0) && ((uint)param_1[0x29] < -uVar4)) ||
       ((uVar1 = param_1[0x28], (int)uVar1 < 0 && ((uint)param_1[0x2a] < -uVar1)))) ||
      ((0 < (int)uVar4 && (param_1[0x22] - 1 < uVar4)))) ||
     ((((0 < (int)uVar1 && (param_1[0x23] - 1 < uVar1)) ||
       ((0 < (int)param_1[0xf] && (param_1[10] - 1 < (uint)param_1[0xf])))) ||
      ((0 < (int)param_1[0x10] && (param_1[0xb] - 1 < (uint)param_1[0x10])))))) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087b6640);
    return -0x16;
  }
  uVar2 = param_1[0x29];
  if (((int)uVar4 < 0) && (-uVar4 < uVar2)) {
    param_1[0x27] = 0;
    param_1[0x29] = uVar4 + uVar2;
LAB_ffffff800835fb04:
    uVar4 = param_1[0x2a];
    if (-1 < (int)uVar1) goto LAB_ffffff800835fb0c;
LAB_ffffff800835fbd8:
    if (uVar4 <= -uVar1) goto LAB_ffffff800835fb0c;
    param_1[0x28] = 0;
    param_1[0x2a] = uVar1 + uVar4;
  }
  else {
    if (uVar4 + uVar2 <= (uint)param_1[0x22]) goto LAB_ffffff800835fb04;
    param_1[0x29] = param_1[0x22] - uVar4;
    uVar4 = param_1[0x2a];
    if ((int)uVar1 < 0) goto LAB_ffffff800835fbd8;
LAB_ffffff800835fb0c:
    if ((uint)param_1[0x23] < uVar1 + uVar4) {
      param_1[0x2a] = param_1[0x23] - uVar1;
    }
  }
  param_1[1] = 1;
  param_1[0x13] = 1;
  param_1[0x14] = 0;
  param_1[0x19] = 1;
  param_1[0x2b] = 1;
  param_1[0x2c] = 0;
  _DAT_ffffff8008acfc40 = 0;
  if (param_1[0x30] == 0) {
    iVar3 = FUN_ffffff800835ebd8(param_1[0x2f],lVar6);
    if (iVar3 == 0) {
      FUN_ffffff800835f2c0(param_1 + 0x19,lVar6);
      goto LAB_ffffff800835fb40;
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087b6668);
LAB_ffffff800835fc00:
    if (param_1[0x18] != 0) goto LAB_ffffff800835fc08;
  }
  else {
LAB_ffffff800835fb40:
    if (param_1[0x18] != 0) {
LAB_ffffff800835fb4c:
      iVar3 = FUN_ffffff8008364fa0(param_1 + 0x19,param_1 + 1,*param_1,param_1 + 0x31);
      if (iVar3 != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087b6600);
      }
      if (param_1[0x18] == 0) {
        FUN_ffffff800835ee90(lVar5);
        goto LAB_ffffff800835fcd0;
      }
      if (param_1[0x30] != 0) {
        return iVar3;
      }
LAB_ffffff800835fbf8:
      FUN_ffffff800835ee90(lVar6);
      goto LAB_ffffff800835fc00;
    }
    iVar3 = FUN_ffffff800835ebd8(param_1[0x17],lVar5);
    if (iVar3 == 0) {
      FUN_ffffff800835f2c0(param_1 + 1,lVar5);
      goto LAB_ffffff800835fb4c;
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087b65e0);
LAB_ffffff800835fcd0:
    if (param_1[0x30] == 0) goto LAB_ffffff800835fbf8;
    if (param_1[0x18] != 0) {
      return iVar3;
    }
  }
  FUN_ffffff8008151e68(lVar5);
LAB_ffffff800835fc08:
  if (param_1[0x30] == 0) {
    FUN_ffffff8008151e68(lVar6);
    return iVar3;
  }
  return iVar3;
}

