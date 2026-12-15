// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800803aba8
// address: 0xffffff800803aba8
// body: available
// range: 0xffffff800803aba8-0xffffff800803aceb inclusive
// range: 0xffffff800803acf0-0xffffff800803acf3 inclusive
// range: 0xffffff800803acf8-0xffffff800803ad53 inclusive
// range: 0xffffff800803ad58-0xffffff800803ad5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800803aba8(long param_1)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  undefined4 local_48 [2];
  undefined2 local_40;
  undefined2 local_3e;
  undefined8 ***local_38;
  undefined8 ***pppuStack_30;
  undefined1 auStack_28 [40];
  
  FUN_ffffff8008014090();
  local_40 = 0;
  local_38 = &local_38;
  local_3e = 0;
  iVar1 = *(int *)(param_1 + 0x338) + -1;
  local_48[0] = 0;
  *(int *)(param_1 + 0x338) = iVar1;
  if (iVar1 == 0) {
    pppuStack_30 = local_38;
    if (-1 < *(int *)(param_1 + 4)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800803acf4);
      (*pcVar2)();
    }
    if ((long *)(param_1 + 0x20) != *(long **)(param_1 + 0x20)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800803ad54);
      (*pcVar2)();
    }
    if (-1 < *(int *)(param_1 + 0xc)) {
      FUN_ffffff8008272408(&DAT_ffffff8008aa05c8);
    }
    plVar4 = *(long **)(param_1 + 0x330);
    if (plVar4 != (long *)0x0) {
      lVar5 = *(long *)(param_1 + 0x328);
      *plVar4 = lVar5;
      if (lVar5 != 0) {
        *(long **)(lVar5 + 8) = plVar4;
      }
      *(undefined8 *)(param_1 + 0x328) = 0;
      *(undefined8 *)(param_1 + 0x330) = 0;
    }
    FUN_ffffff8008683ba8(param_1);
    uVar3 = *(uint *)(param_1 + 0x10);
    if ((uVar3 & 1) != 0) {
      FUN_ffffff800806dd28(auStack_28,0);
      while (FUN_ffffff800806df28(&DAT_ffffff80089cdd20,auStack_28,2),
            (*(uint *)(param_1 + 0x10) & 1) != 0) {
        FUN_ffffff8008684060(param_1);
        FUN_ffffff800867fc20();
        FUN_ffffff8008683ba8(param_1);
      }
      FUN_ffffff800806dd70(&DAT_ffffff80089cdd20,auStack_28);
      uVar3 = *(uint *)(param_1 + 0x10);
    }
    lVar5 = *(long *)(param_1 + 0x38);
    *(uint *)(param_1 + 0x10) = uVar3 | 1;
    while ((param_1 + 0x38 != lVar5 && (*(long *)(param_1 + 0x38) != 0))) {
      FUN_ffffff80080390f0();
      lVar5 = *(long *)(param_1 + 0x38);
    }
    if (*(long *)(param_1 + 0x30) != 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800803ad5c);
      (*pcVar2)();
    }
    FUN_ffffff8008684060(param_1);
    FUN_ffffff8008681820(param_1 + 0x2b0);
    if (param_1 + 0x2d8 != *(long *)(param_1 + 0x2d8)) {
      *(undefined4 **)(param_1 + 0x2e8) = local_48;
    }
    FUN_ffffff8008681908(param_1 + 0x2b0);
    if (*(long *)(param_1 + 0x2e8) != 0) {
      FUN_ffffff8008680900();
    }
    FUN_ffffff8008091a90(param_1 + 0x48);
    FUN_ffffff8008091a90(param_1 + 0x78);
    FUN_ffffff800808c4a8(param_1 + 0x388,FUN_ffffff800803ae48);
  }
  return;
}

