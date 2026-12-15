// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80081d4760
// address: 0xffffff80081d4760
// body: available
// range: 0xffffff80081d4760-0xffffff80081d488b inclusive
// range: 0xffffff80081d4890-0xffffff80081d490f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff80081d48fc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff80081d4760(undefined8 param_1,long *param_2,ulong param_3,ulong *param_4)

{
  undefined8 *puVar1;
  long *plVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  
  FUN_ffffff8008014090();
  uVar6 = *param_4;
  uVar11 = uVar6 >> 3;
  uVar10 = _DAT_ffffff8008ab1430 * 8 - uVar6;
  if (param_3 < uVar10) {
    uVar10 = param_3;
  }
  if (((uVar6 | uVar10) & 7) != 0) {
    return -0x16;
  }
  if (uVar10 == 0) {
    lVar5 = 0;
  }
  else {
    lVar5 = sp_el0;
    plVar9 = param_2;
    do {
      iVar4 = FUN_ffffff800801a3c8(uVar11);
      lVar8 = 0;
      if (iVar4 != 0) {
        lVar7 = (uVar11 - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40;
        if ((undefined8 *)(lVar7 + -0x4100000000) != (undefined8 *)0x0) {
          puVar1 = (undefined8 *)(lVar7 + -0x4100000000);
          if ((*(ulong *)(lVar7 + -0x40ffffffe0) & 1) != 0) {
            puVar1 = (undefined8 *)(*(ulong *)(lVar7 + -0x40ffffffe0) - 1);
          }
          if (((uint)*puVar1 >> 9 & 1) == 0) {
            if ((((uint)*(undefined8 *)(lVar7 + -0x4100000000) >> 0x10 & 1) == 0) &&
               ((*(ulong *)(lVar7 + -0x40ffffffe0) & 1) == 0)) {
              iVar4 = *(int *)(lVar7 + -0x40ffffffe8) + 1;
            }
            else {
              iVar4 = FUN_ffffff800811ea50();
            }
            lVar8 = (long)iVar4;
          }
        }
      }
      bVar3 = (long *)0xfffffffffffffff7 < plVar9;
      plVar2 = plVar9 + 1;
      uVar6 = 0;
      if (!bVar3 || plVar2 == (long *)0x0) {
        uVar6 = *(ulong *)(lVar5 + 8);
      }
      if (bVar3) {
        plVar2 = (long *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)plVar2,~uVar6) || CARRY8((long)plVar2 + ~uVar6,(ulong)bVar3)) &&
          plVar2 != (long *)(uVar6 + !bVar3)) {
        *param_4 = (long)plVar9 + (*param_4 - (long)param_2);
        return -0xe;
      }
      plVar2 = plVar9;
      if (((ulong)plVar9 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
        plVar2 = (long *)0x0;
      }
      *plVar2 = lVar8;
      uVar10 = uVar10 - 8;
      uVar11 = uVar11 + 1;
      plVar9 = plVar9 + 1;
    } while (uVar10 != 0);
    uVar6 = *param_4;
    lVar5 = (long)plVar9 - (long)param_2;
  }
  *param_4 = lVar5 + uVar6;
  return lVar5;
}

