// 功能：功能未能确认；可见将 0 写入 lVar5 偏移 8 处的操作。
// rea decompile_all
// name: FUN_ffffff8008615530
// address: 0xffffff8008615530
// body: available
// range: 0xffffff8008615530-0xffffff800861568b inclusive
// range: 0xffffff8008615690-0xffffff80086156ab inclusive
// range: 0xffffff80086156b0-0xffffff80086156bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008615530(undefined2 *param_1,long *param_2,undefined4 param_3)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  lVar5 = *param_2;
  if (lVar5 != 0) {
    FUN_ffffff80084c9b70(*(undefined8 *)(lVar5 + 0x80));
    FUN_ffffff80084c9e50(lVar5 + 0xb8);
    if ((*(ulong *)(lVar5 + 0xd0) & 1) == 0) {
      uVar2 = *(ulong *)(lVar5 + 0xf0);
    }
    else {
      FUN_ffffff800803d740(lVar5 + 0xd0);
      uVar2 = *(ulong *)(lVar5 + 0xf0);
    }
    if ((uVar2 & 1) != 0) {
      FUN_ffffff800803d740(lVar5 + 0xf0);
    }
    lVar3 = *(long *)(lVar5 + 0x160);
    while (lVar5 + 0x160 != lVar3) {
      plVar4 = *(long **)(lVar5 + 0x160);
      lVar3 = *plVar4;
      plVar1 = (long *)plVar4[1];
      *(long **)(lVar3 + 8) = plVar1;
      *plVar1 = lVar3;
      *plVar4 = (long)plVar4;
      plVar4[1] = (long)plVar4;
      (*(code *)plVar4[3])(lVar5,plVar4);
      lVar3 = *(long *)(lVar5 + 0x160);
    }
    *param_1 = 0;
    FUN_ffffff8008681820(lVar5 + 0x130);
    plVar1 = *(long **)(lVar5 + 0x120);
    plVar4 = (long *)**(long **)(lVar5 + 0x120);
    while ((long *)(lVar5 + 0x120) != plVar1) {
      lVar3 = (long)(plVar1 + -0x5d);
      FUN_ffffff8008612960(lVar3);
      FUN_ffffff8008681820(plVar1 + 6);
      FUN_ffffff8008610678(lVar3,param_3);
      FUN_ffffff8008681908(plVar1 + 6);
      (**(code **)(plVar1[5] + 0x20))(lVar3);
      FUN_ffffff8008610568(lVar3);
      plVar1 = plVar4;
      plVar4 = (long *)*plVar4;
    }
    FUN_ffffff8008681908(lVar5 + 0x130);
    FUN_ffffff80085f7308(*(undefined8 *)(lVar5 + 8));
    if ((*(byte *)(lVar5 + 0x1a) >> 2 & 1) != 0) {
      FUN_ffffff800803d770(lVar5 + 0x20);
    }
    *param_2 = 0;
    *(undefined8 *)(lVar5 + 8) = 0;
    FUN_ffffff8008610e58(lVar5);
  }
  return;
}

