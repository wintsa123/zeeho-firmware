// 功能：功能未能确认；可见将 1 写入 lVar6 偏移 0x1058 处的操作。
// rea decompile_all
// name: FUN_ffffff800851d540
// address: 0xffffff800851d540
// body: available
// range: 0xffffff800851d540-0xffffff800851d6cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800851d540(long param_1,long param_2,undefined4 param_3)

{
  ushort *puVar1;
  ushort uVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  uVar5 = *(ulong *)(param_1 + 0x80) >> 0xd & 1;
  if ((int)uVar5 != 0) {
    return 0;
  }
  lVar6 = *(long *)(param_1 + 0x90);
  if ((((param_2 == 0) || (lVar4 = *(long *)(param_2 + 0xb0), lVar4 == 0)) ||
      (uVar2 = *(ushort *)(lVar4 + 0x10), uVar2 == 0)) || (lVar4 + (ulong)uVar2 == 0)) {
    plVar3 = *(long **)(param_1 + 0xb0);
    if ((plVar3 != (long *)0x0) &&
       (puVar1 = (ushort *)(plVar3 + 2), plVar3 = (long *)((long)plVar3 + (ulong)*puVar1),
       *puVar1 == 0)) {
LAB_ffffff800851d64c:
      plVar3 = (long *)0x0;
    }
LAB_ffffff800851d650:
    if (*(int *)(lVar6 + 0x1054) == 0) {
      if ((*(char *)(lVar6 + 0x1058) == '\0') &&
         (lVar4 = FUN_ffffff800851d230(param_1 + 0x58), lVar4 != 0)) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087e5e50);
        *(undefined1 *)(lVar6 + 0x1058) = 1;
      }
    }
    else {
      lVar7 = FUN_ffffff800851d230(param_1 + 0x58);
      if (lVar7 != 0) goto LAB_ffffff800851d5c0;
    }
    if (plVar3 == (long *)0x0) {
      return 0;
    }
LAB_ffffff800851d5dc:
    *plVar3 = 0;
  }
  else {
    lVar7 = *(long *)(lVar4 + (ulong)uVar2);
    FUN_ffffff800826f480(0xd,param_1 + 0x80);
    lVar4 = *(long *)(param_1 + 0xb0);
    if ((lVar4 == 0) || (*(ushort *)(lVar4 + 0x10) == 0)) {
      if (lVar7 == 0) goto LAB_ffffff800851d64c;
    }
    else {
      plVar3 = (long *)(lVar4 + (ulong)*(ushort *)(lVar4 + 0x10));
      if (lVar7 == 0) goto LAB_ffffff800851d650;
LAB_ffffff800851d5c0:
      if (plVar3 != (long *)0x0) {
        if ((*plVar3 == 0) || (*(long *)(*plVar3 + 0x60) == *(long *)(lVar7 + 0x60)))
        goto LAB_ffffff800851d61c;
        goto LAB_ffffff800851d5dc;
      }
    }
    plVar3 = (long *)FUN_ffffff8008520d28(param_1,0,*(undefined8 *)(lVar7 + 0x30),param_3);
    if (plVar3 != (long *)0x0) {
      plVar3[1] = 0;
LAB_ffffff800851d61c:
      *plVar3 = lVar7;
      return uVar5;
    }
    uVar5 = 0xfffffff4;
  }
  return uVar5;
}

