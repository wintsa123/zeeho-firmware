// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff8008016710
// address: 0xffffff8008016710
// body: available
// range: 0xffffff8008016710-0xffffff80080167ab inclusive
// range: 0xffffff80080167b0-0xffffff80080168b3 inclusive
// range: 0xffffff80080168b8-0xffffff8008016963 inclusive
// range: 0xffffff8008016968-0xffffff80080169c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008016710(ulong param_1,ulong param_2,long param_3)

{
  long lVar1;
  undefined8 *puVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  int local_4;
  
  FUN_ffffff8008014090();
  lVar9 = tpidr_el1;
  FUN_ffffff8008086b80();
  lVar1 = sp_el0;
  if (_DAT_ffffff8008a9f794 < 1) {
    FUN_ffffff8008086d88();
    return 0;
  }
  uVar8 = 2;
  if ((param_2 & 0x40) == 0) {
    uVar8 = 1;
  }
  uVar10 = 0xffffffffffffffff;
  bVar3 = false;
  iVar4 = 0;
  local_4 = 0;
  do {
    while ((lVar11 = *(long *)(&DAT_ffffff800897c8f8 + (long)iVar4 * 8 + lVar9), lVar11 == 0 ||
           ((uVar8 & *(uint *)(lVar11 + 0x104)) == 0))) {
LAB_ffffff80080167b0:
      iVar4 = iVar4 + 1;
      if (_DAT_ffffff8008a9f794 <= iVar4) goto LAB_ffffff8008016864;
    }
    lVar5 = FUN_ffffff8008015fa8(0x20,iVar4);
    uVar6 = FUN_ffffff8008015fa8(0x30,iVar4);
    uVar6 = uVar6 >> 5;
    uVar7 = (uVar6 & 0xaa) >> 1 | (uVar6 & 0x55) << 1;
    uVar7 = (uVar7 & 0xcccccccccccccccc) >> 2 | (uVar7 & 0x3333333333333333) << 2;
    uVar7 = LZCOUNT((uVar7 >> 4 | (uVar7 & 0xf0f0f0f0f0f0f0f) << 4) << 0x38) + lVar5;
    if (param_1 < uVar7) {
      uVar7 = uVar7 - param_1;
LAB_ffffff8008016814:
      if (uVar7 < uVar10) {
        uVar10 = uVar7;
        local_4 = iVar4;
      }
      if (uVar7 != 0) goto LAB_ffffff80080167b0;
    }
    else {
      uVar7 = (ulong)(0x3f - (int)LZCOUNT(uVar6 & 0xff)) + lVar5;
      if (uVar7 < param_1) {
        uVar7 = param_1 - uVar7;
        goto LAB_ffffff8008016814;
      }
      if (uVar10 != 0) {
        uVar10 = 0;
        local_4 = iVar4;
      }
    }
    *(ulong *)(lVar11 + 0x150) = param_1;
    iVar4 = iVar4 + 1;
    FUN_ffffff80080f7b00(lVar11,param_3);
    if (*(code **)(lVar11 + 0x388) == FUN_ffffff80080f6988 ||
        *(code **)(lVar11 + 0x388) == FUN_ffffff80080f6a00) {
      bVar3 = true;
    }
  } while (iVar4 < _DAT_ffffff8008a9f794);
LAB_ffffff8008016864:
  if (uVar10 - 1 < 0xfffffffffffffffd || uVar10 == 0xfffffffffffffffe) {
    lVar9 = *(long *)(&DAT_ffffff800897c8f8 + (long)local_4 * 8 + lVar9);
    *(ulong *)(lVar9 + 0x150) = param_1;
    FUN_ffffff80080f7b00(lVar9,param_3);
    if (*(code **)(lVar9 + 0x388) == FUN_ffffff80080f6988 ||
        *(code **)(lVar9 + 0x388) == FUN_ffffff80080f6a00) {
      FUN_ffffff8008086d88();
      goto LAB_ffffff8008016904;
    }
  }
  FUN_ffffff8008086d88();
  if (!bVar3) {
    return 0;
  }
LAB_ffffff8008016904:
  FUN_ffffff8008016208(0x30,0,0);
  if ((*(ulong *)(param_3 + 0x108) & 0xf) == 0) {
    *(undefined4 *)(lVar1 + 0xab8) = 1;
    if (*(int *)(lVar1 + 0xab4) == 0) {
      puVar2 = (undefined8 *)sp_el0;
      if (((uint)*puVar2 >> 0x15 & 1) != 0) {
        *(undefined4 *)(lVar1 + 0xab0) = 1;
        return 0;
      }
      FUN_ffffff8008004c88();
    }
  }
  else {
    FUN_ffffff8008016208(0x30,1,0);
    lVar1 = tpidr_el1;
    if (*(int *)(&DAT_ffffff800897c978 + lVar1) == 0) {
      iVar4 = FUN_ffffff8008004c48();
      if (iVar4 == 0) {
        *(undefined4 *)(&DAT_ffffff800897c978 + lVar1) = 1;
        FUN_ffffff8008004ba0(param_3);
      }
      else {
        *(undefined4 *)(&DAT_ffffff800897c978 + lVar1) = 2;
      }
    }
  }
  return 0;
}

