// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081cc400
// address: 0xffffff80081cc400
// body: available
// range: 0xffffff80081cc400-0xffffff80081cc463 inclusive
// range: 0xffffff80081cc468-0xffffff80081cc50b inclusive
// range: 0xffffff80081cc520-0xffffff80081cc533 inclusive
// range: 0xffffff80081cc538-0xffffff80081cc57b inclusive
// range: 0xffffff80081cc580-0xffffff80081cc587 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80081cc400(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long local_18 [2];
  undefined8 local_8;
  
  local_18[0] = param_2;
  FUN_ffffff8008014090();
  local_8 = param_1;
  FUN_ffffff8008683cd8(0xffffff8008ab9328);
  iVar3 = FUN_ffffff80081cb730(param_1,local_18,&local_8);
  uVar1 = local_8;
  if (iVar3 != 0) {
    FUN_ffffff80086840b8(0xffffff8008ab9328);
    return;
  }
  uVar4 = FUN_ffffff8008270990(local_8);
  lVar6 = local_18[0];
  lVar5 = FUN_ffffff80081cb5b0(local_18[0],uVar1,uVar4);
  if (lVar5 == 0) {
    FUN_ffffff80086840b8(0xffffff8008ab9328);
    FUN_ffffff80080fcfec(s_name___s__ffffff800879ab90,param_1);
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80081cc50c);
    (*pcVar2)();
  }
  FUN_ffffff8008277638(lVar5 + 0x40,lVar6 + 0x38);
  FUN_ffffff80086840b8(0xffffff8008ab9328);
  FUN_ffffff80081c6250(lVar5);
  if ((*(ushort *)(lVar5 + 4) & 0xf000) == 0x4000) {
    *(int *)(local_18[0] + 8) = *(int *)(local_18[0] + 8) + -1;
  }
  *(undefined4 *)(lVar5 + 8) = 0;
  lVar6 = FUN_ffffff8008277c00(lVar5 + 0x38);
  if ((lVar6 == 0) || (lVar6 == 0x40)) {
    FUN_ffffff80081cc128(lVar5);
    return;
  }
  lVar7 = *(long *)(lVar5 + 0x30);
  lVar6 = FUN_ffffff8008277c00(lVar5 + 0x38);
  if (lVar6 == 0) {
    lVar6 = 0;
  }
  else {
    lVar6 = lVar6 + -0x40;
  }
  FUN_ffffff80080fcfec
            (s__s__removing_non_empty_directory_ffffff800879ac30,
             s_remove_proc_entry_ffffff80086afb80,lVar7 + 0x85,lVar5 + 0x85,lVar6 + 0x85);
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80081cc57c);
  (*pcVar2)();
}

