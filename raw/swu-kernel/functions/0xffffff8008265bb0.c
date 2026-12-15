// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008265bb0
// address: 0xffffff8008265bb0
// body: available
// range: 0xffffff8008265bb0-0xffffff8008265d03 inclusive
// range: 0xffffff8008265d08-0xffffff8008265d13 inclusive
// range: 0xffffff8008265d18-0xffffff8008265d2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008265bb0(long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  byte bVar4;
  bool bVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  
  FUN_ffffff8008014090();
  *(uint *)(param_2 + 0x74) = (uint)*(byte *)(param_1 + 0xec);
  *(uint *)(param_2 + 0x70) = (uint)*(byte *)(param_1 + 0xee);
  bVar4 = *(byte *)(param_1 + 0xef);
  *(undefined4 *)(param_2 + 0x7c) = 0;
  *(uint *)(param_2 + 0x6c) = (uint)bVar4;
  if (*(long *)(param_2 + 0x70) != 0 || bVar4 != 0) {
    *(undefined4 *)(param_2 + 0x7c) = 1;
  }
  *(undefined4 *)(param_2 + 0x84) = 0;
  iVar9 = 0;
  uVar6 = *(uint *)(param_1 + 0x110);
  if ((uVar6 != 0) && (uVar7 = *(ulong *)(param_2 + 0x30), uVar7 != 0)) {
    lVar8 = sp_el0;
    uVar2 = *(uint *)(param_2 + 0x2c);
    if (uVar6 < *(uint *)(param_2 + 0x2c)) {
      uVar2 = uVar6;
    }
    bVar5 = CARRY8(uVar7,(long)(int)uVar2);
    uVar1 = uVar7 + (long)(int)uVar2;
    uVar3 = 0;
    if (!bVar5 || uVar1 == 0) {
      uVar3 = *(ulong *)(lVar8 + 8);
    }
    if (bVar5) {
      uVar1 = 0xffffffffffffffff;
    }
    uVar6 = uVar2;
    if (!CARRY8(uVar1,~uVar3) && !CARRY8(uVar1 + ~uVar3,(ulong)bVar5) || uVar1 == uVar3 + !bVar5) {
      uVar6 = FUN_ffffff800826fd00(uVar7,*(undefined8 *)(param_1 + 0x118));
    }
    if (uVar6 == 0) {
      *(uint *)(param_2 + 0x84) = uVar2;
      lVar8 = *(long *)(param_1 + 0x150);
      iVar9 = 0;
      goto joined_r0xffffff8008265ce8;
    }
    iVar9 = -0xe;
  }
  lVar8 = *(long *)(param_1 + 0x150);
joined_r0xffffff8008265ce8:
  if (lVar8 == 0) {
    if (*(ulong *)(param_1 + 0x48) >> 0x3d == 0) {
      *(undefined4 *)(param_2 + 0x88) = *(undefined4 *)(param_1 + 0x114);
    }
    else {
      *(undefined4 *)(param_2 + 0x8c) = *(undefined4 *)(param_1 + 0x114);
    }
  }
  else {
    *(undefined4 *)(param_2 + 0x8c) = *(undefined4 *)(param_1 + 0x114);
    *(undefined4 *)(param_2 + 0x88) = *(undefined4 *)(*(long *)(param_1 + 0x150) + 0x114);
    FUN_ffffff80082528a0(param_4);
    FUN_ffffff800824ba00(*(undefined8 *)(param_1 + 0x150));
  }
  if ((iVar9 == 0) && (iVar9 = *(int *)(param_1 + 0xec), 0 < iVar9)) {
    iVar9 = 0;
  }
  FUN_ffffff80082528a0(param_3);
  if (*(long *)(param_1 + 0x100) != param_1 + 0xf0) {
    FUN_ffffff8008151e68();
  }
  FUN_ffffff800824ba00(param_1);
  return iVar9;
}

