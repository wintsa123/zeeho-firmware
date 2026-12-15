// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080c4aa0
// address: 0xffffff80080c4aa0
// body: available
// range: 0xffffff80080c4aa0-0xffffff80080c4be3 inclusive
// range: 0xffffff80080c4be8-0xffffff80080c4c5b inclusive
// range: 0xffffff80080c4c60-0xffffff80080c4c83 inclusive
// range: 0xffffff80080c4c88-0xffffff80080c4c9b inclusive
// range: 0xffffff80080c4ca0-0xffffff80080c4cab inclusive
// range: 0xffffff80080c4cb0-0xffffff80080c4cbb inclusive
// range: 0xffffff80080c4cc0-0xffffff80080c4ccb inclusive
// range: 0xffffff80080c4cd0-0xffffff80080c4d7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80080c4aa0(int param_1,undefined8 *param_2)

{
  code *pcVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  if (param_2 == (undefined8 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *param_2;
  }
  if (param_1 == -0xe) {
    if (DAT_ffffff8008a8b57c == '\0') {
      DAT_ffffff8008a8b57c = 1;
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80080c4ccc);
      (*pcVar1)();
    }
    puVar2 = &DAT_ffffff800878e4b8;
  }
  else if (param_1 == -1) {
    if (DAT_ffffff8008a8b57e == '\0') {
      DAT_ffffff8008a8b57e = 1;
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80080c4c9c);
      (*pcVar1)();
    }
    puVar2 = &DAT_ffffff800878e518;
  }
  else {
    if (param_1 == -0x16) {
      if (DAT_ffffff8008a8b57d == '\0') {
        DAT_ffffff8008a8b57d = 1;
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80080c4cbc);
        (*pcVar1)();
      }
      PTR_FUN_ffffff80089bdad0 = &DAT_ffffff80080140d0;
      DAT_ffffff80089bdad8 = 0;
      DAT_ffffff80089bdadc = 1;
      FUN_ffffff80080fcfec(&DAT_ffffff800878e4d8);
      FUN_ffffff80080fcfec(s__<_p>___pS_ffffff8008782a18,uVar4,uVar4);
      FUN_ffffff80080c2bb0(s_actual__ffffff800878e4f8,uVar4);
      FUN_ffffff80080fcfec(&DAT_ffffff8008782490);
      if (_DAT_ffffff8008aae4a8 != 0) {
        FUN_ffffff80080c2bb0(s_expected__ffffff800878e508);
        FUN_ffffff80080fcfec(&DAT_ffffff8008782490);
      }
      goto LAB_ffffff80080c4b24;
    }
    if (DAT_ffffff8008a8b57f == '\0') {
      DAT_ffffff8008a8b57f = 1;
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80080c4cac);
      (*pcVar1)();
    }
    puVar2 = &DAT_ffffff800878e538;
  }
  PTR_FUN_ffffff80089bdad0 = &DAT_ffffff80080140d0;
  DAT_ffffff80089bdad8 = 0;
  DAT_ffffff80089bdadc = 1;
  FUN_ffffff80080fcfec(puVar2);
  FUN_ffffff80080fcfec(s__<_p>___pS_ffffff8008782a18,uVar4,uVar4);
LAB_ffffff80080c4b24:
  switch(_DAT_ffffff8008aae490) {
  case 1:
    FUN_ffffff80080fcfec(&DAT_ffffff800878e560);
    break;
  case 2:
    FUN_ffffff80080fcfec(&DAT_ffffff800878e588);
    break;
  case 3:
    FUN_ffffff80080fcfec(&DAT_ffffff800878e5b0);
    break;
  case 4:
    FUN_ffffff80080fcfec(&DAT_ffffff800878e5e8);
  }
  if (param_2 != (undefined8 *)0x0) {
    FUN_ffffff80080fcfec(&DAT_ffffff800878e630,param_2[1]);
    if (((uint)param_2[1] >> 0x1e & 1) == 0) {
      puVar2 = &DAT_ffffff80087a1038;
    }
    else {
      puVar2 = &DAT_ffffff800878e4b0;
    }
    FUN_ffffff80080fcfec(&LAB_ffffff800878e650,param_2[1] & 0xffffffff01ffffff,puVar2);
    if (((uint)param_2[1] >> 0x1b & 1) != 0) {
      puVar3 = (undefined8 *)FUN_ffffff80080c3758(*param_2);
      if (puVar3 == (undefined8 *)0x0) {
        FUN_ffffff80080fcfec(&DAT_ffffff800878e678);
      }
      else {
        do {
          FUN_ffffff80080fcfec(&DAT_ffffff800878e660,puVar3[0x15],*puVar3);
          puVar3 = (undefined8 *)FUN_ffffff80080c37c0(*param_2,puVar3);
        } while (puVar3 != (undefined8 *)0x0);
      }
    }
    uVar4 = FUN_ffffff80080c4988(param_2);
    FUN_ffffff80080fcfec(&DAT_ffffff800878e690,uVar4);
  }
  return;
}

