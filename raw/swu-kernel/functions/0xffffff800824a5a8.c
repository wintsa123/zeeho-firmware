// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800824a5a8
// address: 0xffffff800824a5a8
// body: available
// range: 0xffffff800824a5a8-0xffffff800824a643 inclusive
// range: 0xffffff800824a648-0xffffff800824a693 inclusive
// range: 0xffffff800824a698-0xffffff800824a6bb inclusive
// range: 0xffffff800824a6c0-0xffffff800824a6e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800824a5a8(long param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  long *plVar10;
  
  FUN_ffffff8008014090();
  plVar10 = *(long **)(param_1 + 0x68);
  while( true ) {
    if (plVar10 == (long *)0x0) {
      return;
    }
    uVar6 = *(uint *)(plVar10 + 5);
    uVar9 = *(uint *)((long)plVar10 + 0x2c);
    iVar7 = *(int *)(plVar10 + 6);
    if (uVar6 != 0) break;
LAB_ffffff800824a6c0:
    plVar10 = (long *)*plVar10;
  }
  uVar8 = (ulong)uVar9;
LAB_ffffff800824a5fc:
  uVar5 = *(int *)(plVar10[0xc] + uVar8 * 0x10 + 8) - iVar7;
  if (uVar6 < uVar5) {
    uVar5 = uVar6;
  }
  FUN_ffffff800801a8c8(*(undefined8 *)(plVar10[0xc] + uVar8 * 0x10));
  if (2 < (*(uint *)(plVar10 + 3) >> 0x1d) - 2) goto LAB_ffffff800824a648;
  uVar6 = uVar6 - uVar5;
  goto LAB_ffffff800824a638;
LAB_ffffff800824a648:
  if ((uVar6 < uVar5) && (DAT_ffffff8008a8b64a == '\0')) {
    DAT_ffffff8008a8b64a = 1;
    FUN_ffffff80080fcfec(s_Attempted_to_advance_past_end_of_ffffff80087a37e0);
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800824a6bc);
    (*pcVar4)();
  }
  if (uVar5 != 0) {
    while( true ) {
      uVar1 = uVar6;
      if (uVar5 < uVar6) {
        uVar1 = uVar5;
      }
      iVar2 = *(int *)(plVar10[0xc] + uVar8 * 0x10 + 8);
      uVar3 = iVar2 - iVar7;
      if (uVar3 < uVar1) {
        uVar1 = uVar3;
      }
      iVar7 = iVar7 + uVar1;
      uVar5 = uVar5 - uVar1;
      uVar6 = uVar6 - uVar1;
      if (iVar2 == iVar7) {
        uVar9 = uVar9 + 1;
        iVar7 = 0;
      }
      if (uVar5 == 0) break;
      uVar8 = (ulong)uVar9;
    }
LAB_ffffff800824a638:
    if (uVar6 != 0) {
      uVar8 = (ulong)uVar9;
      goto LAB_ffffff800824a5fc;
    }
    goto LAB_ffffff800824a6c0;
  }
  goto LAB_ffffff800824a5fc;
}

