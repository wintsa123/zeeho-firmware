// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080d4ea8
// address: 0xffffff80080d4ea8
// body: available
// range: 0xffffff80080d4cfc-0xffffff80080d4d23 inclusive
// range: 0xffffff80080d4d88-0xffffff80080d4ea3 inclusive
// range: 0xffffff80080d4ea8-0xffffff80080d4f53 inclusive
// range: 0xffffff80080d4f58-0xffffff80080d4f67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80080d4ea8(void)

{
  ulong uVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  long unaff_x19;
  ulong unaff_x20;
  undefined8 uVar5;
  long unaff_x22;
  long unaff_x23;
  char *unaff_x24;
  undefined8 unaff_x25;
  long unaff_x26;
  long unaff_x28;
  long unaff_x29;
  
  lVar4 = FUN_ffffff80080d35b0();
  if (lVar4 != 0) goto LAB_ffffff80080d4e28;
LAB_ffffff80080d4eb0:
  iVar3 = *(int *)(unaff_x28 + 0x20);
  if (iVar3 == -1) goto LAB_ffffff80080d4f44;
LAB_ffffff80080d4ebc:
  FUN_ffffff8008681908(*(long *)(unaff_x29 + 0x80) + (&DAT_ffffff80089be8c8)[iVar3]);
  FUN_ffffff8008071a08(unaff_x24 + 0xd18);
  do {
    FUN_ffffff80080d8e48();
    iVar3 = FUN_ffffff80080d9348();
    lVar4 = (long)iVar3;
    uVar1 = *(ulong *)(unaff_x26 + 0xa8);
    if (*(ulong *)(unaff_x26 + 0xa0) < *(ulong *)(unaff_x26 + 0xa8)) {
      uVar1 = *(ulong *)(unaff_x26 + 0xa0);
    }
    if ((long)(int)uVar1 <= *(long *)(unaff_x28 + 0x20b0)) {
      *(undefined8 *)(unaff_x26 + 0xa8) = 0;
      *(undefined8 *)(unaff_x26 + 0xb0) = 0;
      *(undefined8 *)(unaff_x26 + 0x98) = unaff_x25;
      *(undefined8 *)(unaff_x26 + 0xa0) = 0x1000;
      *(undefined4 *)(*(long *)(unaff_x29 + 0x68) + 0x10b8) = 0;
    }
    if (lVar4 != -0x10) {
LAB_ffffff80080d4cfc:
      FUN_ffffff8008681908(*(undefined8 *)(unaff_x29 + 0x70));
      return lVar4;
    }
    iVar3 = FUN_ffffff80080d4108();
    lVar4 = (long)iVar3;
    if (lVar4 < 1) goto LAB_ffffff80080d4cfc;
    iVar3 = FUN_ffffff80080d3ff8();
    if (iVar3 != 0) {
      lVar4 = 0;
      goto LAB_ffffff80080d4cfc;
    }
    if (0xfff < unaff_x20) {
      unaff_x20 = 0xfff;
    }
    unaff_x24 = s__root__d_id__d_level__d_path__s__ffffff80089d7fb8 + 0x48;
    FUN_ffffff8008270600();
    *(undefined8 *)(unaff_x28 + 0x1088) = 0;
    *(undefined8 *)(unaff_x28 + 0x20e8) = 0xffffffffffffffff;
    FUN_ffffff80080d8e28();
    iVar3 = *(int *)(unaff_x28 + 0x20);
    if (iVar3 == -1) {
      FUN_ffffff8008681dc8(&DAT_ffffff80089d8d18);
    }
    else {
      FUN_ffffff8008681d60();
      FUN_ffffff8008681820(*(long *)(unaff_x29 + 0x78) + (&DAT_ffffff80089be8c8)[iVar3]);
    }
    unaff_x23 = unaff_x28 + 0x20c8;
    unaff_x22 = unaff_x28 + 0x20e0;
    unaff_x19 = unaff_x26 + 0x98;
    while( true ) {
      lVar4 = FUN_ffffff80080d35b0();
      if (lVar4 == 0) goto LAB_ffffff80080d4eb0;
LAB_ffffff80080d4e28:
      uVar5 = *(undefined8 *)(unaff_x28 + 0x20a8);
      iVar3 = FUN_ffffff80080d4430();
      if (iVar3 == 0) break;
      if (iVar3 != 3) {
        FUN_ffffff80080ca678
                  (*(undefined8 *)(*(long *)(unaff_x28 + 0x10) + 8),
                   *(undefined4 *)(unaff_x28 + 0x20d8),unaff_x22,unaff_x23);
      }
      uVar1 = *(ulong *)(unaff_x19 + 0x10);
      if (*(ulong *)(unaff_x19 + 8) < *(ulong *)(unaff_x19 + 0x10)) {
        uVar1 = *(ulong *)(unaff_x19 + 8);
      }
      if (unaff_x20 <= (ulong)(long)(int)uVar1) goto LAB_ffffff80080d4eb0;
      if ((*(int *)(unaff_x28 + 0x20b8) != 0) && (DAT_ffffff8008a8b58e == '\0')) {
        DAT_ffffff8008a8b58e = 1;
        FUN_ffffff80080fcfec
                  (s_full_flag_set_for_trace_type__d_ffffff800878f030,
                   **(undefined2 **)(unaff_x28 + 0x20c0));
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80080d4ea4);
        (*pcVar2)();
      }
    }
    iVar3 = *(int *)(unaff_x28 + 0x20);
    *(long *)(unaff_x28 + 0x20a8) = (long)(int)uVar5;
    if (iVar3 != -1) goto LAB_ffffff80080d4ebc;
LAB_ffffff80080d4f44:
    FUN_ffffff8008071a58(unaff_x24 + 0xd18);
  } while( true );
}

