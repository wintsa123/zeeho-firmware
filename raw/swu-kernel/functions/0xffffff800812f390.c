// 功能：功能未能确认；可见将 0 写入 _DAT_ffffff8008ab1388 的操作。
// rea decompile_all
// name: FUN_ffffff800812f390
// address: 0xffffff800812f390
// body: available
// range: 0xffffff800812f390-0xffffff800812f567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800812f390(long *param_1,ulong param_2,undefined8 param_3,long param_4)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  
  FUN_ffffff8008014090();
  lVar4 = DAT_ffffff80087f04b0;
  uVar10 = *(ulong *)(*(long *)(param_1[8] + 0x40) + (param_2 >> 0x1e & 0x1ff) * 8);
  if (_DAT_ffffff8008ab1378 == 0x3c) {
    if (DAT_ffffff80089b6a80 - _DAT_ffffff8008ab1380 < 0) {
      _DAT_ffffff8008ab1388 = _DAT_ffffff8008ab1388 + 1;
      return;
    }
    if (_DAT_ffffff8008ab1388 != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff8008795d10);
      _DAT_ffffff8008ab1388 = 0;
    }
    _DAT_ffffff8008ab1378 = 1;
  }
  else {
    lVar8 = _DAT_ffffff8008ab1378 + 1;
    bVar1 = _DAT_ffffff8008ab1378 != 0;
    _DAT_ffffff8008ab1378 = lVar8;
    if (bVar1) goto LAB_ffffff800812f438;
  }
  _DAT_ffffff8008ab1380 = DAT_ffffff80089b6a80 + 15000;
LAB_ffffff800812f438:
  if (param_1[0x14] == 0) {
    lVar8 = 0;
  }
  else {
    lVar8 = *(long *)(param_1[0x14] + 0xf0);
  }
  lVar9 = *param_1;
  lVar3 = param_1[0x13];
  lVar2 = sp_el0;
  FUN_ffffff80080fcfec
            (&DAT_ffffff8008795d40,lVar2 + 0x5c8,param_3,
             *(undefined8 *)
              (((param_2 >> 0x15 & 0x1ff) * 8 - lVar4) + (uVar10 & 0xfffffffff000) |
              0xffffffc000000000));
  if (param_4 != 0) {
    FUN_ffffff800812dd08(param_4,s_bad_pte_ffffff8008795d80);
  }
  FUN_ffffff80080fcfec
            (&DAT_ffffff8008795d88,param_2,param_1[10],param_1[0x11],lVar8,
             lVar3 + (param_2 - lVar9 >> 0xc));
  if (param_1[0x12] == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined8 *)(param_1[0x12] + 0x20);
  }
  lVar4 = param_1[0x14];
  if (lVar4 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(undefined8 *)(*(long *)(lVar4 + 0x28) + 0x58);
  }
  if (lVar8 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined8 *)(*(long *)(lVar8 + 0x68) + 8);
  }
  FUN_ffffff80080fcfec(&DAT_ffffff8008795dc8,lVar4,uVar5,uVar6,uVar7);
  FUN_ffffff8008271810();
  FUN_ffffff800801f698(5,1);
  return;
}

