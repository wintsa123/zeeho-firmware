// 功能：功能未能确认；可见将 0 写入 lVar5 偏移 0x118 处的操作。
// rea decompile_all
// name: FUN_ffffff80084b4090
// address: 0xffffff80084b4090
// body: available
// range: 0xffffff80084b4090-0xffffff80084b410b inclusive
// range: 0xffffff80084b4110-0xffffff80084b41fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084b4090(long param_1,int param_2)

{
  long *plVar1;
  long lVar2;
  char *pcVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  
  lVar8 = (long)param_2;
  FUN_ffffff8008014090();
  lVar9 = lVar8 * 0x2a0;
  lVar2 = param_1 + lVar9 + 0xc0;
  lVar5 = *(long *)(param_1 + lVar9 + 0xc0);
  puVar6 = (undefined8 *)(lVar5 + -0x18);
  if (lVar2 != lVar5) {
    pcVar3 = s_capture_ffffff80087a9e38;
    if (param_2 == 0) {
      pcVar3 = s_playback_ffffff80087de6f8;
    }
    do {
      while( true ) {
        iVar4 = *(int *)(param_1 + lVar9 + 0x350);
        puVar7 = (undefined8 *)*puVar6;
        if ((iVar4 == 2) || ((iVar4 == 1 && (*(int *)(puVar7 + lVar8 * 0x54 + 0x6a) != 0)))) break;
LAB_ffffff80084b4118:
        plVar1 = puVar6 + 3;
        puVar6 = (undefined8 *)(*plVar1 + -0x18);
        if (lVar2 == *plVar1) {
          return 0;
        }
      }
      iVar4 = *(int *)(puVar7 + lVar8 * 0x54 + 0x1c);
      lVar5 = *(long *)(puVar7[0xc3] + lVar8 * 0x2e8 + 0xd0);
      if (iVar4 == 0) {
        FUN_ffffff8008371618
                  (*puVar7,s_ASoC__no_users__s_at_close___sta_ffffff80087e0840,pcVar3,
                   *(undefined4 *)((long)puVar7 + lVar9 + 0x354));
        iVar4 = *(int *)(puVar7 + lVar8 * 0x54 + 0x1c);
      }
      *(int *)(puVar7 + lVar8 * 0x54 + 0x1c) = iVar4 + -1;
      if (iVar4 + -1 != 0) goto LAB_ffffff80084b4118;
      iVar4 = *(int *)((long)puVar7 + lVar9 + 0x354);
      if (iVar4 != 8 && iVar4 != 1) {
        FUN_ffffff80084b0c28(lVar5);
        *(undefined4 *)((long)puVar7 + lVar9 + 0x354) = 8;
      }
      FUN_ffffff80084b2bc0(lVar5);
      *(undefined8 *)(lVar5 + 0x118) = 0;
      *(undefined4 *)((long)puVar7 + lVar9 + 0x354) = 9;
      plVar1 = puVar6 + 3;
      puVar6 = (undefined8 *)(*plVar1 + -0x18);
    } while (lVar2 != *plVar1);
  }
  return 0;
}

