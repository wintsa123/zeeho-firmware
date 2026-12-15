// 功能：功能未能确认；检查 uVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008475884
// address: 0xffffff8008475884
// body: available
// range: 0xffffff8008475884-0xffffff80084758db inclusive
// range: 0xffffff80084758e0-0xffffff80084759c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008475884(long *param_1,undefined4 param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong uVar3;
  long *plVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  lVar8 = *(long *)(*param_1 + 0x88);
  if ((*(ulong *)(lVar8 + 0x30) & 3) != 1) {
    return *(undefined8 *)(lVar8 + 0x90);
  }
  lVar6 = *(long *)(lVar8 + 0x40);
  lVar10 = param_1[1];
  FUN_ffffff8008681820(lVar8 + 0x50);
  iVar5 = (int)(lVar6 + 0xfffU >> 0xc);
  if (0 < iVar5) {
    lVar6 = 0;
    lVar9 = ((ulong)(iVar5 - 1) + 1) * 8;
    do {
      while( true ) {
        puVar1 = (ulong *)(*(long *)(lVar8 + 0x98) + lVar6);
        uVar3 = *(ulong *)(*(long *)(lVar8 + 0x98) + lVar6);
        if ((uVar3 & 1) == 0) break;
        FUN_ffffff80084757b0(lVar10,uVar3 & 0xfffffffffffffffe,0x1000,param_2);
        puVar2 = (ulong *)(*(long *)(lVar8 + 0x98) + lVar6);
        puVar1 = (ulong *)(*(long *)(lVar8 + 0x98) + lVar6);
        lVar6 = lVar6 + 8;
        *puVar2 = *puVar1 & 0xfffffffffffffffe;
        if (lVar9 == lVar6) goto LAB_ffffff8008475970;
      }
      lVar6 = lVar6 + 8;
      *puVar1 = uVar3 & 0xfffffffffffffffe;
    } while (lVar9 != lVar6);
  }
LAB_ffffff8008475970:
  for (plVar7 = *(long **)(lVar8 + 0xa0); plVar7 != (long *)(lVar8 + 0xa0); plVar7 = (long *)*plVar7
      ) {
    plVar4 = (long *)plVar7[2];
    FUN_ffffff8008131bb8(plVar4,*plVar4,plVar4[1] - *plVar4,0);
  }
  FUN_ffffff8008681908(lVar8 + 0x50);
  return *(undefined8 *)(lVar8 + 0x90);
}

