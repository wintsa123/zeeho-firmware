// 功能：功能未能确认；通过 *plVar3 + 0x20 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff800845b05c
// address: 0xffffff800845b05c
// body: available
// range: 0xffffff800845b05c-0xffffff800845b133 inclusive
// range: 0xffffff800845b138-0xffffff800845b24f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800845b05c(long param_1)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  
  lVar4 = param_1 + 0x10;
  FUN_ffffff8008014090();
  plVar3 = (long *)FUN_ffffff80083798c8(lVar4,0x90,0x24080c0);
  if (plVar3 == (long *)0x0) {
    return 0xfffffff4;
  }
  plVar3[1] = lVar4;
  lVar4 = FUN_ffffff800846e9d0(lVar4);
  *plVar3 = lVar4;
  if (lVar4 == 0) {
    return 0xffffffea;
  }
  lVar4 = plVar3[1];
  *(long **)(param_1 + 0xb0) = plVar3;
  uVar5 = FUN_ffffff8008377210(lVar4 + -0x10,0x200,0);
  uVar6 = FUN_ffffff800828b308(lVar4,uVar5);
  if (uVar6 < 0xfffffffffffff001) {
    uVar6 = FUN_ffffff800839ace8(lVar4,0,uVar6,&DAT_ffffff80086fab60,0,0);
    plVar3[2] = uVar6;
    if (uVar6 < 0xfffffffffffff001) {
      if (*(char *)*plVar3 == '\0') {
        uVar6 = plVar3[4];
      }
      else {
        uVar6 = FUN_ffffff800830bcf8(lVar4,s_xpower_vregulator_drivevbus_ffffff80087bd8f0 + 0x18);
        plVar3[4] = uVar6;
        if (0xfffffffffffff000 < uVar6) goto LAB_ffffff800845b158;
      }
      uVar7 = FUN_ffffff800830e0c8(uVar6);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      uVar2 = FUN_ffffff800830eaa0(uVar6);
      if (uVar2 != 0) {
        FUN_ffffff8008310450(uVar6);
        return (ulong)uVar2;
      }
      uVar2 = FUN_ffffff800845acc8(plVar3);
      if (uVar2 != 0) {
        lVar4 = plVar3[4];
        FUN_ffffff800830e768(lVar4);
        FUN_ffffff8008310450(lVar4);
        return (ulong)uVar2;
      }
      goto LAB_ffffff800845b15c;
    }
  }
LAB_ffffff800845b158:
  if ((int)uVar6 != 0) {
    return uVar6;
  }
LAB_ffffff800845b15c:
  uVar6 = (**(code **)(*plVar3 + 0x20))(plVar3);
  if ((int)uVar6 == 0) {
    iVar8 = 0;
    if (0 < *(int *)(*plVar3 + 4)) {
      do {
        lVar4 = (long)iVar8;
        *(int *)(plVar3 + lVar4 * 3 + 8) = iVar8;
        iVar1 = iVar8 + 1;
        plVar3[lVar4 * 3 + 6] = (long)plVar3;
        uVar6 = FUN_ffffff8008457a20(plVar3[1],iVar8,plVar3 + lVar4 * 3 + 6,&DAT_ffffff80086fac38);
        plVar3[lVar4 * 3 + 7] = uVar6;
        if (0xfffffffffffff000 < uVar6) {
          return uVar6;
        }
        iVar8 = iVar1;
      } while (iVar1 < *(int *)(*plVar3 + 4));
    }
    uVar6 = 0;
  }
  return uVar6;
}

