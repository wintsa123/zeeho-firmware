// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80084bac44
// address: 0xffffff80084bac44
// body: available
// range: 0xffffff80084bac44-0xffffff80084bae03 inclusive
// range: 0xffffff80084bae08-0xffffff80084bae23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_ffffff80084bac44(long param_1,undefined8 param_2,long param_3,ulong param_4,long param_5)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  lVar10 = *(long *)(param_1 + 0x118);
  if (*(int *)(param_1 + 0x3c) == 0) {
    lVar3 = sp_el0;
    lVar7 = param_3 * (ulong)*(uint *)(lVar10 + 0x98);
    lVar5 = param_5 * (ulong)*(uint *)(lVar10 + 0x98);
    lVar1 = lVar7 + 7;
    if (-1 < lVar7) {
      lVar1 = lVar7;
    }
    lVar7 = lVar5 + 7;
    if (-1 < lVar5) {
      lVar7 = lVar5;
    }
    lVar1 = *(long *)(lVar10 + 0x2b8) + (lVar1 >> 3);
    uVar8 = lVar7 >> 3;
    bVar4 = CARRY8(param_4,uVar8);
    uVar2 = param_4 + uVar8;
    uVar9 = 0;
    if (!bVar4 || uVar2 == 0) {
      uVar9 = *(ulong *)(lVar3 + 8);
    }
    if (bVar4) {
      uVar2 = 0xffffffffffffffff;
    }
    uVar6 = uVar8;
    if (!CARRY8(uVar2,~uVar9) && !CARRY8(uVar2 + ~uVar9,(ulong)bVar4) || uVar2 == uVar9 + !bVar4) {
      uVar6 = FUN_ffffff800826f680(lVar1,param_4,uVar8);
    }
    if (uVar6 != 0) {
      FUN_ffffff8008270600(lVar1 + (uVar8 - uVar6),0,uVar6);
      return 0xfffffff2;
    }
    if (1 < DAT_ffffff8008a69228) {
      uVar9 = param_5 * (ulong)*(uint *)(lVar10 + 0x98);
      param_3 = param_3 * (ulong)*(uint *)(lVar10 + 0x98);
      uVar2 = uVar9 + 7;
      if (-1 < (long)uVar9) {
        uVar2 = uVar9;
      }
      lVar3 = param_3 + 7;
      if (-1 < param_3) {
        lVar3 = param_3;
      }
      FUN_ffffff80084ba9e8
                (_DAT_ffffff8008ad5c90 + (lVar3 >> 3) * 2,lVar1,uVar2 >> 3,
                 *(undefined4 *)(lVar10 + 100));
      return 0;
    }
  }
  else if (*(int *)(param_1 + 0x3c) == 1) {
    lVar3 = sp_el0;
    param_5 = param_5 * (ulong)*(uint *)(lVar10 + 0x98);
    lVar1 = param_5 + 7;
    if (-1 < param_5) {
      lVar1 = param_5;
    }
    uVar8 = lVar1 >> 3;
    bVar4 = CARRY8(param_4,uVar8);
    uVar2 = param_4 + uVar8;
    uVar9 = 0;
    if (!bVar4 || uVar2 == 0) {
      uVar9 = *(ulong *)(lVar3 + 8);
    }
    if (bVar4) {
      uVar2 = 0xffffffffffffffff;
    }
    if (!CARRY8(uVar2,~uVar9) && !CARRY8(uVar2 + ~uVar9,(ulong)bVar4) || uVar2 == uVar9 + !bVar4) {
      param_3 = param_3 * (ulong)*(uint *)(lVar10 + 0x98);
      lVar1 = param_3 + 7;
      if (-1 < param_3) {
        lVar1 = param_3;
      }
      uVar8 = FUN_ffffff800826fd00(param_4,*(long *)(lVar10 + 0x2b8) + (lVar1 >> 3),uVar8);
    }
    if (uVar8 != 0) {
      return 0xfffffff2;
    }
  }
  return 0;
}

