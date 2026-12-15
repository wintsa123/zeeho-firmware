// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081d9814
// address: 0xffffff80081d9814
// body: available
// range: 0xffffff80081d9814-0xffffff80081d9893 inclusive
// range: 0xffffff80081d9898-0xffffff80081d991b inclusive
// range: 0xffffff80081d9920-0xffffff80081d996b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081d9814(long *param_1)

{
  code *pcVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  
  FUN_ffffff8008014090();
  plVar7 = (long *)param_1[0x10];
  lVar6 = *(long *)(*(long *)(*plVar7 + 8) + 0x60);
  lVar3 = *(long *)(lVar6 + 0x28);
  if (lVar3 == 0) {
    uVar5 = param_1[1];
    puVar8 = (undefined8 *)0x0;
    uVar4 = param_1[3];
    bVar2 = uVar5 <= uVar4;
    if (uVar5 < uVar4) goto LAB_ffffff80081d9944;
  }
  else {
    puVar8 = *(undefined8 **)(lVar3 + 8);
    uVar5 = param_1[1];
    uVar4 = param_1[3];
    bVar2 = uVar5 <= uVar4;
    if (uVar5 < uVar4) {
LAB_ffffff80081d9944:
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80081d9948);
      (*pcVar1)();
    }
  }
  lVar3 = 0;
  if (!bVar2) {
    lVar3 = *param_1 + uVar4;
  }
  uVar4 = uVar5 - uVar4;
  if (uVar4 < 0x1000) {
    param_1[3] = uVar5;
    return 0;
  }
  FUN_ffffff8008270600(lVar3,0,0x1000);
  if (((code *)*puVar8 != (code *)0x0) &&
     (uVar4 = (*(code *)*puVar8)(lVar6,*(undefined8 *)(*plVar7 + 0x60),lVar3), (long)uVar4 < 0)) {
    return uVar4;
  }
  if ((long)uVar4 < 0x1000) {
    lVar3 = (long)(int)uVar4;
    if ((int)uVar4 < 0) {
      param_1[3] = param_1[1];
      return 0;
    }
  }
  else {
    FUN_ffffff80080b18f8(s_fill_read_buffer___s_returned_ba_ffffff800879b9a0,*puVar8);
    lVar3 = 0xfff;
  }
  if ((ulong)param_1[1] < (ulong)(lVar3 + param_1[3])) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80081d996c);
    (*pcVar1)();
  }
  param_1[3] = lVar3 + param_1[3];
  return 0;
}

