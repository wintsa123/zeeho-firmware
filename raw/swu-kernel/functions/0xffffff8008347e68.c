// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008347e68
// address: 0xffffff8008347e68
// body: available
// range: 0xffffff8008347e68-0xffffff8008347f7b inclusive
// range: 0xffffff8008347f80-0xffffff8008347f83 inclusive
// range: 0xffffff8008347f88-0xffffff8008348083 inclusive
// range: 0xffffff8008348088-0xffffff8008348097 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008347e68(long param_1,int param_2)

{
  ushort *puVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  ushort *puVar5;
  code *pcVar6;
  int iVar7;
  ushort *puVar8;
  ushort *puVar9;
  long lVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  iVar7 = FUN_ffffff8008079780();
  if ((iVar7 == 0) && (_DAT_ffffff8008aa3cb4 == 0)) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008347f84);
    (*pcVar6)();
  }
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    FUN_ffffff8008347090(param_1);
  }
  else {
    lVar10 = *(long *)(&DAT_ffffff8008acdb28 + (long)(int)_DAT_ffffff8008acd90c * 0x28);
    if (param_1 == lVar10) {
      return;
    }
    lVar11 = **(long **)(param_1 + 0x300);
    **(long **)(param_1 + 0x300) = param_1;
    _DAT_ffffff8008acd90c = (uint)*(ushort *)(param_1 + 0x168);
    FUN_ffffff8008347090(lVar10);
    if (lVar10 != **(long **)(lVar10 + 0x300)) {
      FUN_ffffff8008347310(lVar10);
      FUN_ffffff8008347368(lVar10);
    }
    if (_DAT_ffffff8008ace7c0 != 0) {
      FUN_ffffff80081d9748(_DAT_ffffff8008ace7c0 + 0x10,0,s_active_ffffff8008795c30);
    }
    if (param_1 == lVar11) {
      FUN_ffffff8008347db0(param_1);
      goto LAB_ffffff8008347f34;
    }
  }
  bVar2 = *(byte *)(param_1 + 0x282);
  FUN_ffffff8008347368(param_1);
  iVar7 = (**(code **)(*(long *)(param_1 + 0x1a0) + 0x48))(param_1);
  FUN_ffffff8008347420(param_1);
  if (*(byte *)(param_1 + 0x282) >> 7 != bVar2 >> 7) {
    FUN_ffffff8008347d20(param_1);
    uVar3 = *(ushort *)(param_1 + 0x1e0);
    uVar4 = *(uint *)(param_1 + 0x1b0) >> 1;
    if (uVar4 != 0) {
      puVar1 = *(ushort **)(param_1 + 0x180) + 1;
      puVar5 = puVar1;
      puVar9 = *(ushort **)(param_1 + 0x180);
      do {
        puVar8 = puVar5;
        *puVar9 = *(ushort *)(param_1 + 0x200) ^
                  (uVar3 | 0xff) & (*(ushort *)(param_1 + 0x200) ^ *puVar9);
        puVar5 = puVar8 + 1;
        puVar9 = puVar8;
      } while (puVar1 + (uVar4 - 1) != puVar8);
    }
  }
  if (((iVar7 != 0) && (*(char *)(param_1 + 0x1b4) != '\x01')) ||
     ((_DAT_ffffff8008aa3cb4 != 0 &&
      ((*(char *)(param_1 + 0x318) != '\0' && (-1 < _DAT_ffffff8008a9fd98)))))) {
    FUN_ffffff8008346698(param_1,*(undefined8 *)(param_1 + 0x180),*(uint *)(param_1 + 0x1b0) >> 1);
  }
  FUN_ffffff8008347db0(param_1);
  if (param_2 == 0) {
    return;
  }
LAB_ffffff8008347f34:
  iVar7 = FUN_ffffff800826f530(0,&DAT_ffffff8008a422e8);
  if (iVar7 == 0) {
    FUN_ffffff8008026910(&DAT_ffffff8008a422e0);
  }
  FUN_ffffff80083437b8();
  FUN_ffffff8008044ec0(0xffffff8008ace500,4);
  return;
}

