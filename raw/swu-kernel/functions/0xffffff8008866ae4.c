// 功能：功能未能确认；检查条件 param_4 < 0x400000。
// rea decompile_all
// name: FUN_ffffff8008866ae4
// address: 0xffffff8008866ae4
// body: available
// range: 0xffffff8008866ae4-0xffffff8008866d1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008866ae4
              (ulong param_1,long param_2,ulong param_3,ulong param_4,uint param_5,byte param_6,
              undefined8 param_7)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong local_18 [2];
  ulong local_8;
  
  local_18[0] = param_1;
  uVar3 = FUN_ffffff80081456e0();
  if ((_DAT_ffffff8008ab1390 >> 0x26 & 1) == 0) {
    local_8 = _DAT_ffffff8008ab1390 - DAT_ffffff80087f04c0;
  }
  else {
    local_8 = (_DAT_ffffff8008ab1390 & 0x3fffffffff) + DAT_ffffff80087f04b0;
  }
  if (_DAT_ffffff8008ab5080 == 8) {
    FUN_ffffff80080fcfec(&DAT_ffffff8008797970);
    return -0x1c;
  }
  if ((param_2 == 0) || ((param_4 != 0 && ((param_4 - 1 & param_4) != 0)))) {
    return -0x16;
  }
  if (param_4 < 0x400000) {
    param_4 = 0x400000;
  }
  uVar4 = -param_4;
  local_18[0] = (local_18[0] - 1) + param_4 & uVar4;
  uVar5 = uVar4 & param_2 + -1 + param_4;
  if (local_18[0] == 0) {
    param_6 = 0;
  }
  if (((long)(1 << (ulong)(param_5 & 0x1f)) - 1U & uVar5 >> 0xc) != 0) {
    return -0x16;
  }
  if (((param_6 & local_18[0] < local_8) != 0) && (local_8 < local_18[0] + uVar5)) {
    iVar2 = -0x16;
    FUN_ffffff80080fcfec(&DAT_ffffff80087979a8,local_18,&local_8);
    goto LAB_ffffff8008866cf0;
  }
  uVar4 = uVar4 & param_3;
  if (uVar3 < uVar4 || uVar4 == 0) {
    uVar4 = uVar3;
  }
  if (param_6 == 0) {
    if (local_18[0] < local_8 && local_8 < uVar4) {
      uVar3 = FUN_ffffff8008864c24(uVar5,param_4,local_8,uVar4,0);
      if (uVar3 == 0) {
        uVar4 = local_8;
        goto LAB_ffffff8008866c88;
      }
    }
    else {
LAB_ffffff8008866c88:
      uVar3 = FUN_ffffff8008864c24(uVar5,param_4,local_18[0],uVar4,0);
      if (uVar3 == 0) {
        iVar2 = -0xc;
        goto LAB_ffffff8008866cf0;
      }
    }
    local_18[0] = uVar3;
  }
  else {
    cVar1 = FUN_ffffff8008145938(local_18[0],uVar5);
    if ((cVar1 != '\0') || (iVar2 = FUN_ffffff8008145140(local_18[0],uVar5), iVar2 < 0)) {
      iVar2 = -0x10;
      goto LAB_ffffff8008866cf0;
    }
  }
  iVar2 = FUN_ffffff80088669f0(local_18[0],uVar5,param_5,param_7);
  if (iVar2 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087979e8,uVar5 >> 0x14,local_18);
    return 0;
  }
  FUN_ffffff8008145428(local_18[0],uVar5);
LAB_ffffff8008866cf0:
  FUN_ffffff80080fcfec(&DAT_ffffff8008797a08,uVar5 >> 0x14);
  return iVar2;
}

