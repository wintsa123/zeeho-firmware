// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008576808
// address: 0xffffff8008576808
// body: available
// range: 0xffffff8008576808-0xffffff8008576953 inclusive
// range: 0xffffff8008576958-0xffffff800857696b inclusive
// range: 0xffffff8008576970-0xffffff8008576993 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008576808(long param_1,ulong param_2,long param_3)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  bool bVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  lVar5 = *(long *)(param_1 + param_2 * 8 + 8);
  if ((1L << ((ulong)*(byte *)(param_1 + 5) & 0x3f) & 0xfffffffffffffffeU) <= param_2) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008576994);
    (*pcVar3)();
  }
  if (param_3 == 0 && lVar5 != 0) {
    iVar2 = *(int *)(param_1 + -0x10) + 1;
    *(int *)(param_1 + -0x10) = iVar2;
    if (iVar2 == 0) {
      *(int *)(param_1 + -0xc) = *(int *)(param_1 + -0xc) + 1;
    }
    bVar4 = false;
LAB_ffffff800857687c:
    bVar1 = (uint)*(byte *)(lVar5 + 4) + (uint)*(byte *)(lVar5 + 5) == (uint)*(byte *)(param_1 + 4)
            && *(byte *)(lVar5 + 5) != 0;
joined_r0xffffff8008576978:
    if (!bVar4) {
      if (bVar1) {
        *(int *)(param_1 + -0xc) = *(int *)(param_1 + -0xc) + -1;
      }
      goto LAB_ffffff80085768dc;
    }
    if ((uint)*(byte *)(param_3 + 4) + (uint)*(byte *)(param_3 + 5) != (uint)*(byte *)(param_1 + 4)
        || *(byte *)(param_3 + 5) == 0) goto LAB_ffffff8008576940;
LAB_ffffff80085768b8:
    if (!bVar1) {
      *(int *)(param_1 + -0xc) = *(int *)(param_1 + -0xc) + 1;
    }
  }
  else {
    bVar4 = param_3 != 0;
    if (!bVar4 || lVar5 != 0) {
      bVar1 = false;
      if (lVar5 != 0) goto LAB_ffffff800857687c;
      goto joined_r0xffffff8008576978;
    }
    iVar2 = *(int *)(param_1 + -0x10);
    *(int *)(param_1 + -0x10) = iVar2 + -1;
    if (iVar2 == 0) {
      *(int *)(param_1 + -0xc) = *(int *)(param_1 + -0xc) + -1;
    }
    bVar1 = false;
    if ((uint)*(byte *)(param_3 + 4) + (uint)*(byte *)(param_3 + 5) == (uint)*(byte *)(param_1 + 4)
        && *(byte *)(param_3 + 5) != 0) goto LAB_ffffff80085768b8;
LAB_ffffff8008576940:
    if (bVar1) {
      *(int *)(param_1 + -0xc) = *(int *)(param_1 + -0xc) + -1;
    }
  }
  if (*(byte *)(param_1 + 6) < *(byte *)(param_3 + 6)) {
    *(byte *)(param_1 + 6) = *(byte *)(param_3 + 6);
  }
LAB_ffffff80085768dc:
  *(long *)(param_1 + param_2 * 8 + 8) = param_3;
  return;
}

