// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x100 处的操作。
// rea decompile_all
// name: FUN_ffffff8008420658
// address: 0xffffff8008420658
// body: available
// range: 0xffffff8008420658-0xffffff80084206a3 inclusive
// range: 0xffffff80084206a8-0xffffff80084207b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008420658(long param_1)

{
  int *piVar1;
  undefined8 uVar2;
  int *piVar3;
  long *plVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  uVar2 = FUN_ffffff8008683c10(0xffffff8008ad2298);
  piVar3 = (int *)(DAT_ffffff8008a5ea78 + -3);
  if ((undefined8 **)DAT_ffffff8008a5ea78 != &DAT_ffffff8008a5ea78) {
    do {
      while ((*piVar3 != 3 || (lVar5 = *(long *)(piVar3 + 2), param_1 != *(long *)(lVar5 + 0x100))))
      {
        piVar1 = piVar3 + 6;
        piVar3 = (int *)(*(undefined8 **)piVar1 + -3);
        if ((undefined8 **)*(undefined8 **)piVar1 == &DAT_ffffff8008a5ea78)
        goto LAB_ffffff800842070c;
      }
      FUN_ffffff8008684008(0xffffff8008ad2298,uVar2);
      if (lVar5 == 0) goto LAB_ffffff8008420718;
      FUN_ffffff8008420598(lVar5);
      FUN_ffffff80083704c8(lVar5 + 0x160);
      uVar2 = FUN_ffffff8008683c10(0xffffff8008ad2298);
      piVar3 = (int *)(DAT_ffffff8008a5ea78 + -3);
    } while ((undefined8 **)DAT_ffffff8008a5ea78 != &DAT_ffffff8008a5ea78);
  }
LAB_ffffff800842070c:
  FUN_ffffff8008684008(0xffffff8008ad2298,uVar2);
LAB_ffffff8008420718:
  if (*(code **)(param_1 + 0xf8) != (code *)0x0) {
    (**(code **)(param_1 + 0xf8))(param_1);
  }
  if (*(long *)(param_1 + 0x100) != 0) {
    FUN_ffffff8008683ba8(*(long *)(param_1 + 0x100) + 0xd0);
    lVar5 = *(long *)(param_1 + 0x108);
    plVar4 = *(long **)(param_1 + 0x110);
    *(long **)(lVar5 + 8) = plVar4;
    *plVar4 = lVar5;
    *(long *)(param_1 + 0x108) = param_1 + 0x108;
    *(long *)(param_1 + 0x110) = param_1 + 0x108;
    FUN_ffffff8008684060(*(long *)(param_1 + 0x100) + 0xd0);
    *(undefined8 *)(param_1 + 0x100) = 0;
  }
  if ((*(byte *)(param_1 + 0x1ac) >> 1 & 1) != 0) {
    FUN_ffffff8008370b40(param_1 + 0x160);
  }
  lVar5 = *(long *)(param_1 + 0x410);
  plVar4 = *(long **)(param_1 + 0x418);
  *(long **)(lVar5 + 8) = plVar4;
  *plVar4 = lVar5;
  *(long *)(param_1 + 0x410) = param_1 + 0x410;
  *(long *)(param_1 + 0x418) = param_1 + 0x410;
  FUN_ffffff8008420598(param_1);
  FUN_ffffff80083704c8(param_1 + 0x160);
  return;
}

