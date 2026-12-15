// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80080b4238
// address: 0xffffff80080b4238
// body: available
// range: 0xffffff80080b4238-0xffffff80080b429b inclusive
// range: 0xffffff80080b42a0-0xffffff80080b4407 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80080b4238(undefined4 param_1,undefined4 *param_2)

{
  ulong uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  undefined4 local_20 [2];
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  iVar6 = FUN_ffffff80080951d0(param_1,local_20);
  if (iVar6 != 0) {
    return (long)iVar6;
  }
  lVar4 = sp_el0;
  uVar10 = *(ulong *)(lVar4 + 8);
  bVar5 = (undefined4 *)0xffffffffffffffef < param_2;
  puVar2 = param_2 + 4;
  uVar1 = 0;
  if (!bVar5 || puVar2 == (undefined4 *)0x0) {
    uVar1 = uVar10;
  }
  if (bVar5) {
    puVar2 = (undefined4 *)0xffffffffffffffff;
  }
  if (!CARRY8((ulong)puVar2,~uVar1) && !CARRY8((long)puVar2 + ~uVar1,(ulong)bVar5) ||
      puVar2 == (undefined4 *)(uVar1 + !bVar5)) {
    bVar5 = (undefined4 *)0xfffffffffffffffb < param_2;
    puVar2 = param_2 + 1;
    uVar1 = 0;
    if (!bVar5 || puVar2 == (undefined4 *)0x0) {
      uVar1 = uVar10;
    }
    if (bVar5) {
      puVar2 = (undefined4 *)0xffffffffffffffff;
    }
    iVar6 = -0xe;
    if (!CARRY8((ulong)puVar2,~uVar1) && !CARRY8((long)puVar2 + ~uVar1,(ulong)bVar5) ||
        puVar2 == (undefined4 *)(uVar1 + !bVar5)) {
      puVar2 = param_2;
      if (((ulong)param_2 & (uVar10 ^ 0xffffffffffffffff)) != 0) {
        puVar2 = (undefined4 *)0x0;
      }
      *puVar2 = local_20[0];
      iVar6 = 0;
    }
    lVar4 = sp_el0;
    puVar2 = param_2 + 1;
    bVar5 = (undefined4 *)0xfffffffffffffffb < puVar2;
    puVar3 = param_2 + 2;
    uVar1 = 0;
    if (!bVar5 || puVar3 == (undefined4 *)0x0) {
      uVar1 = *(ulong *)(lVar4 + 8);
    }
    if (bVar5) {
      puVar3 = (undefined4 *)0xffffffffffffffff;
    }
    iVar7 = -0xe;
    if (!CARRY8((ulong)puVar3,~uVar1) && !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar5) ||
        puVar3 == (undefined4 *)(uVar1 + !bVar5)) {
      if (((ulong)puVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar2 = (undefined4 *)0x0;
      }
      iVar7 = 0;
      *puVar2 = local_18;
    }
    lVar4 = sp_el0;
    puVar2 = param_2 + 2;
    bVar5 = (undefined4 *)0xfffffffffffffffb < puVar2;
    puVar3 = param_2 + 3;
    uVar1 = 0;
    if (!bVar5 || puVar3 == (undefined4 *)0x0) {
      uVar1 = *(ulong *)(lVar4 + 8);
    }
    if (bVar5) {
      puVar3 = (undefined4 *)0xffffffffffffffff;
    }
    iVar9 = -0xe;
    if (!CARRY8((ulong)puVar3,~uVar1) && !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar5) ||
        puVar3 == (undefined4 *)(uVar1 + !bVar5)) {
      if (((ulong)puVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar2 = (undefined4 *)0x0;
      }
      iVar9 = 0;
      *puVar2 = local_10;
    }
    lVar4 = sp_el0;
    puVar2 = param_2 + 3;
    bVar5 = (undefined4 *)0xfffffffffffffffb < puVar2;
    param_2 = param_2 + 4;
    uVar1 = 0;
    if (!bVar5 || param_2 == (undefined4 *)0x0) {
      uVar1 = *(ulong *)(lVar4 + 8);
    }
    if (bVar5) {
      param_2 = (undefined4 *)0xffffffffffffffff;
    }
    iVar8 = -0xe;
    if (!CARRY8((ulong)param_2,~uVar1) && !CARRY8((long)param_2 + ~uVar1,(ulong)bVar5) ||
        param_2 == (undefined4 *)(uVar1 + !bVar5)) {
      if (((ulong)puVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar2 = (undefined4 *)0x0;
      }
      iVar8 = 0;
      *puVar2 = local_8;
    }
    if ((iVar9 == 0 && iVar8 == 0) && (iVar6 == 0 && iVar7 == 0)) {
      return 0;
    }
  }
  return -0xe;
}

