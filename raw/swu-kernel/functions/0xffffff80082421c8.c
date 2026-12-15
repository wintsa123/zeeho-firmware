// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80082421c8
// address: 0xffffff80082421c8
// body: available
// range: 0xffffff80082421c8-0xffffff8008242283 inclusive
// range: 0xffffff8008242288-0xffffff80082422d3 inclusive
// range: 0xffffff80082422d8-0xffffff80082422ff inclusive
// range: 0xffffff8008242308-0xffffff8008242323 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80082421c8(long param_1)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  uint uVar11;
  
  FUN_ffffff8008014090();
  iVar9 = *(int *)(param_1 + 0x30);
  uVar8 = *(uint *)(param_1 + 0x28);
  uVar11 = *(uint *)(param_1 + 0x2c);
  if (uVar8 == 0) {
    return;
  }
  uVar10 = (ulong)uVar11;
LAB_ffffff8008242218:
  lVar1 = *(long *)(param_1 + 0x60) + uVar10 * 0x10;
  uVar7 = *(ulong *)(*(long *)(param_1 + 0x60) + uVar10 * 0x10);
  uVar6 = *(int *)(lVar1 + 8) - iVar9;
  if (uVar8 < uVar6) {
    uVar6 = uVar8;
  }
  FUN_ffffff8008270600
            (((uVar7 & 0x40ffffffff) << 6 | 0xffffffc000000000) +
             (ulong)(uint)(iVar9 + *(int *)(lVar1 + 0xc)),0,uVar6);
  FUN_ffffff800801a8c8(uVar7);
  if (2 < (*(uint *)(param_1 + 0x18) >> 0x1d) - 2) goto LAB_ffffff8008242288;
  uVar8 = uVar8 - uVar6;
  goto LAB_ffffff8008242278;
LAB_ffffff8008242288:
  if ((uVar8 < uVar6) && (DAT_ffffff8008a8b646 == '\0')) {
    DAT_ffffff8008a8b646 = 1;
    FUN_ffffff80080fcfec(s_Attempted_to_advance_past_end_of_ffffff80087a37e0);
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008242300);
    (*pcVar5)();
  }
  if (uVar6 != 0) {
    while( true ) {
      uVar2 = uVar6;
      if (uVar8 < uVar6) {
        uVar2 = uVar8;
      }
      iVar3 = *(int *)(*(long *)(param_1 + 0x60) + uVar10 * 0x10 + 8);
      uVar4 = iVar3 - iVar9;
      if (uVar2 < uVar4) {
        uVar4 = uVar2;
      }
      iVar9 = iVar9 + uVar4;
      uVar6 = uVar6 - uVar4;
      uVar8 = uVar8 - uVar4;
      if (iVar3 == iVar9) {
        uVar11 = uVar11 + 1;
        iVar9 = 0;
      }
      if (uVar6 == 0) break;
      uVar10 = (ulong)uVar11;
    }
LAB_ffffff8008242278:
    if (uVar8 == 0) {
      return;
    }
    uVar10 = (ulong)uVar11;
  }
  goto LAB_ffffff8008242218;
}

