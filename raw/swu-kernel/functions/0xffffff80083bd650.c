// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80083bd650
// address: 0xffffff80083bd650
// body: available
// range: 0xffffff80083bd650-0xffffff80083bd6db inclusive
// range: 0xffffff80083bd6e0-0xffffff80083bd723 inclusive
// range: 0xffffff80083bd728-0xffffff80083bd763 inclusive
// range: 0xffffff80083bd768-0xffffff80083bd783 inclusive
// range: 0xffffff80083bd788-0xffffff80083bd7a3 inclusive
// range: 0xffffff80083bd7a8-0xffffff80083bd7ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80083bd650(long param_1,ulong param_2,byte *param_3)

{
  byte bVar1;
  ushort uVar2;
  code *pcVar3;
  int iVar4;
  ulong uVar5;
  
  FUN_ffffff8008014090();
  bVar1 = *param_3;
  if (bVar1 == 0x7f) {
    if (param_3[7] + 8 < 10) {
      iVar4 = FUN_ffffff800827cb98
                        (param_1,param_2,s_short_variable_length_command__l_ffffff80087c1918);
      return (long)iVar4;
    }
    uVar2 = CONCAT11(param_3[8],param_3[9]);
  }
  else {
    switch(bVar1) {
    case 0x5e:
    case 0x5f:
    case 0x7f:
    case 0x83:
    case 0x84:
    case 0x9d:
    case 0x9e:
    case 0x9f:
    case 0xa3:
    case 0xa4:
    case 0xa9:
    case 0xab:
      uVar2 = param_3[1] & 0x1f;
      break;
    default:
      iVar4 = FUN_ffffff800827cb98(param_1,param_2,s_opcode_0x_x_ffffff80087c1960,bVar1,param_3[1]);
      uVar5 = (ulong)iVar4;
      if (param_2 <= uVar5) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80083bd7ac);
        (*pcVar3)();
      }
      if (bVar1 < 0xc0) {
        if (0x1d < bVar1 - 0x60) {
          return uVar5;
        }
        iVar4 = FUN_ffffff800827cb98(param_1 + uVar5,param_2 - uVar5,s__reserved__ffffff80087c1950);
        uVar5 = uVar5 + (long)iVar4;
      }
      else {
        iVar4 = FUN_ffffff800827cb98(param_1 + uVar5,param_2 - uVar5,s__vendor__ffffff80087c1940);
        uVar5 = uVar5 + (long)iVar4;
      }
      goto LAB_ffffff80083bd718;
    }
  }
  iVar4 = FUN_ffffff800827cb98(param_1,param_2,s_opcode_0x_x__sa_0x_x_ffffff80087c1970,bVar1,uVar2);
  uVar5 = (ulong)iVar4;
LAB_ffffff80083bd718:
  if (param_2 <= uVar5) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80083bd724);
    (*pcVar3)();
  }
  return uVar5;
}

