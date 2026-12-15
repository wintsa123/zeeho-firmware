// 功能：功能未能确认；可见将 0x4f 写入 DAT_ffffff8008a42341 的操作。
// rea decompile_all
// name: FUN_ffffff80083427d8
// address: 0xffffff80083427d8
// body: available
// range: 0xffffff80083427d8-0xffffff8008342873 inclusive
// range: 0xffffff8008342878-0xffffff80083428bb inclusive
// range: 0xffffff80083428c0-0xffffff800834299f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083427d8(undefined8 param_1,uint param_2,char param_3)

{
  param_2 = param_2 & 0xff;
  FUN_ffffff8008014090();
  if (param_3 != '\0') {
    return;
  }
  if (((*(byte *)(DAT_ffffff8008a422d0 + 4) & 1) != 0) && (DAT_ffffff8008acd768 == '\0')) {
    DAT_ffffff8008a42341 = 0x4f;
    DAT_ffffff8008a42342 = s_pqrstuvwxylSRQMnnmPQS_ffffff80086e8238[(int)param_2];
    FUN_ffffff8008341b50(param_1,&DAT_ffffff8008a42340);
    return;
  }
  if ((*(byte *)(DAT_ffffff8008a422d0 + 2) >> 2 & 1) == 0) {
    switch(param_2) {
    case 0:
      FUN_ffffff80083426d0(param_1,0x15);
      break;
    case 1:
      FUN_ffffff80083426d0(param_1,0x17);
      break;
    case 2:
      FUN_ffffff8008342590(param_1,0);
      break;
    case 3:
      FUN_ffffff80083426d0(param_1,0x19);
      break;
    case 4:
      FUN_ffffff8008342590(param_1,1);
      break;
    case 5:
      DAT_ffffff8008a42341 = 0x4f;
      if ((*(byte *)(DAT_ffffff8008a422d0 + 4) & 1) == 0) {
        DAT_ffffff8008a42341 = 0x5b;
      }
      DAT_ffffff8008a42342 = 0x47;
      FUN_ffffff8008341b50(param_1,&DAT_ffffff8008a42340);
      break;
    case 6:
      FUN_ffffff8008342590(param_1,2);
      break;
    case 7:
      FUN_ffffff80083426d0(param_1,0x14);
      break;
    case 8:
      FUN_ffffff8008342590(param_1,3);
      break;
    case 9:
      FUN_ffffff80083426d0(param_1,0x18);
      break;
    default:
      goto switchD_ffffff800834288c_caseD_a;
    case 0xf:
    case 0x10:
      FUN_ffffff80083426d0(param_1,0x16);
    }
  }
  else {
switchD_ffffff800834288c_caseD_a:
    FUN_ffffff8008341c68(param_1,s_0123456789____________ffffff80086e8250[(int)param_2]);
    if ((param_2 == 0xe) && ((*(byte *)(DAT_ffffff8008a422d0 + 4) >> 3 & 1) != 0)) {
      FUN_ffffff8008341c68(param_1,10);
    }
  }
  return;
}

