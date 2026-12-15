// 功能：功能未能确认；函数体调用了 FUN_ffffff80083b22d0、FUN_ffffff80083bda18。
// rea decompile_all
// name: FUN_ffffff80083ae2b8
// address: 0xffffff80083ae2b8
// body: available
// range: 0xffffff80083ae2b8-0xffffff80083ae39b inclusive
// range: 0xffffff80083ae3a0-0xffffff80083ae3d3 inclusive
// range: 0xffffff80083ae3d8-0xffffff80083ae3e3 inclusive
// range: 0xffffff80083ae3e8-0xffffff80083ae40f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80083ae2b8(long param_1,char *param_2,undefined4 param_3)

{
  uint uVar1;
  byte local_8;
  char local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  FUN_ffffff8008014090();
  uVar1 = FUN_ffffff80083b22d0(param_1,param_2,3,0,0,&local_8,param_3,5,0,0);
  if (((uVar1 >> 0x1b & 1) != 0) && ((local_8 & 0x70) == 0x70)) {
    if (local_7 == '\x05') {
      if (*param_2 == '\x1e') {
        *(byte *)(param_1 + 0x130) = *(byte *)(param_1 + 0x130) & 0xf7;
      }
      else {
        FUN_ffffff80083bda18
                  (&DAT_ffffff8008782b68,param_1,0,
                   s_ioctl_internal_command__ILLEGAL_R_ffffff80087bf768,local_6,local_5);
      }
    }
    else if (local_7 == '\x06') {
      if ((*(byte *)(param_1 + 0x130) & 1) == 0) goto LAB_ffffff80083ae354;
      uVar1 = 0;
      *(byte *)(param_1 + 0x130) = *(byte *)(param_1 + 0x130) | 2;
    }
    else if ((local_7 != '\x02') || ((*(byte *)(param_1 + 0x130) & 1) == 0)) {
LAB_ffffff80083ae354:
      FUN_ffffff80083bda18
                (&DAT_ffffff8008782b68,param_1,0,s_ioctl_internal_command_return_co_ffffff80087bf7a8
                 ,uVar1);
      FUN_ffffff80083bde10(param_1,0,&local_8);
      return uVar1;
    }
  }
  return uVar1;
}

