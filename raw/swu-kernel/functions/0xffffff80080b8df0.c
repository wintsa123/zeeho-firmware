// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080b8df0
// address: 0xffffff80080b8df0
// body: available
// range: 0xffffff80080b8df0-0xffffff80080b8e93 inclusive
// range: 0xffffff80080b8e98-0xffffff80080b8f2b inclusive
// range: 0xffffff80080b8f30-0xffffff80080b8f47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80080b8df0(undefined8 param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  lVar9 = *(long *)(*(long *)(*param_3 + 0x60) + 0xf8);
  lVar4 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1358,0x24000c0,0x1000);
  if (lVar4 == 0) {
    return -0xc;
  }
  lVar8 = lVar9 + 0x10;
  FUN_ffffff8008683ba8(0xffffff8008aadeb8);
  FUN_ffffff8008086b80();
  lVar1 = sp_el0;
  puVar6 = *(undefined **)(*(long *)(*(long *)(lVar1 + 0x608) + 0x30) + 0x30);
  if (puVar6 == &DAT_ffffff80089d7d08) {
LAB_ffffff80080b8eb8:
    FUN_ffffff8008086d88();
    if (lVar8 != 0) {
      iVar3 = FUN_ffffff80081d5f18(param_2,*(undefined8 *)(lVar8 + 0xd0),lVar4,0x1000);
      FUN_ffffff8008684060(0xffffff8008aadeb8);
      if (iVar3 < 0x1000) {
        if (0 < iVar3) {
          iVar3 = 0;
          FUN_ffffff80081848a0(param_1,lVar4,&LAB_ffffff800878de98);
        }
      }
      else {
        iVar3 = -0x22;
      }
      FUN_ffffff8008151e68(lVar4);
      return iVar3;
    }
  }
  else {
    puVar7 = (undefined8 *)(puVar6 + 0x38);
    for (puVar5 = (undefined8 *)*puVar7; puVar7 != puVar5; puVar5 = (undefined8 *)*puVar5) {
      lVar8 = puVar5[-4];
      if (lVar9 == *(long *)(lVar8 + 0xf8)) goto LAB_ffffff80080b8eb8;
    }
    FUN_ffffff8008086d88();
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80080b8f40);
  (*pcVar2)();
}

