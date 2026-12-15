// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080a0fd8
// address: 0xffffff80080a0fd8
// body: available
// range: 0xffffff80080a0fd8-0xffffff80080a101b inclusive
// range: 0xffffff80080a1020-0xffffff80080a1057 inclusive
// range: 0xffffff80080a1060-0xffffff80080a109b inclusive
// range: 0xffffff80080a10a0-0xffffff80080a10ab inclusive
// range: 0xffffff80080a10b0-0xffffff80080a10c3 inclusive
// range: 0xffffff80080a10c8-0xffffff80080a10f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080a0fd8(long param_1,int param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  
  FUN_ffffff8008014090();
  if (param_2 == *(int *)(param_1 + 0x38)) {
    return;
  }
  uVar1 = *(uint *)(param_1 + 0x3c);
  if ((uVar1 >> 4 & 1) == 0) {
    switch(param_2) {
    case 0:
    case 1:
      pcVar2 = *(code **)(param_1 + 0x60);
      if (pcVar2 == (code *)0x0) goto LAB_ffffff80080a1038;
      break;
    case 2:
      if ((uVar1 & 1) == 0) {
        return;
      }
      pcVar2 = *(code **)(param_1 + 0x48);
      if (pcVar2 == (code *)0x0) {
        *(undefined4 *)(param_1 + 0x38) = 2;
        return;
      }
      break;
    case 3:
      if ((uVar1 >> 1 & 1) == 0) {
        return;
      }
      if ((*(code **)(param_1 + 0x50) != (code *)0x0) &&
         (iVar3 = (**(code **)(param_1 + 0x50))(param_1), iVar3 != 0)) {
        return;
      }
      *(undefined4 *)(param_1 + 0x38) = 3;
      goto LAB_ffffff80080a1044;
    case 4:
      if (*(int *)(param_1 + 0x38) != 3) {
        if (DAT_ffffff8008a8b561 == '\0') {
          DAT_ffffff8008a8b561 = 1;
          FUN_ffffff80080fcfec(s_Current_state___d_ffffff800878cfa0);
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80080a10f8);
          (*pcVar2)();
        }
        return;
      }
      pcVar2 = *(code **)(param_1 + 0x58);
      if (pcVar2 == (code *)0x0) {
        return;
      }
      break;
    default:
      return;
    }
    iVar3 = (*pcVar2)(param_1);
    if (iVar3 != 0) {
      return;
    }
  }
LAB_ffffff80080a1038:
  *(int *)(param_1 + 0x38) = param_2;
  if (param_2 == 3) {
LAB_ffffff80080a1044:
    if (*(int *)(param_1 + 0x30) == 0) {
      *(undefined4 *)(param_1 + 0x30) = 1;
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80080a1058);
      (*pcVar2)();
    }
  }
  return;
}

