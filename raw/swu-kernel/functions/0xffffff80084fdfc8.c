// 功能：功能未能确认；检查函数指针 _DAT_ffffff8008ad6d48 是否为空。
// rea decompile_all
// name: FUN_ffffff80084fdfc8
// address: 0xffffff80084fdfc8
// body: available
// range: 0xffffff80084fdfc8-0xffffff80084fe063 inclusive
// range: 0xffffff80084fe068-0xffffff80084fe0eb inclusive
// range: 0xffffff80084fe0f0-0xffffff80084fe10b inclusive
// range: 0xffffff80084fe110-0xffffff80084fe173 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ffffff80084fdfc8(undefined8 param_1,int *param_2)

{
  undefined4 uVar1;
  long lVar2;
  
  FUN_ffffff8008014090();
  switch((short)param_2[1]) {
  case 0x12:
  case 0x13:
    if (_DAT_ffffff8008ad6d48 == (code *)0x0) {
      FUN_ffffff8008038568(1,s_net_pf__d_proto__d_type__d_ffffff80087e4a40,0x10,4,2);
    }
    FUN_ffffff8008681820(&DAT_ffffff8008a6c5a0);
    if (_DAT_ffffff8008ad6d48 == (code *)0x0) {
      uVar1 = 0xffffffa1;
    }
    else {
      uVar1 = (*_DAT_ffffff8008ad6d48)(param_1,param_2);
    }
    FUN_ffffff8008681908(&DAT_ffffff8008a6c5a0);
    break;
  case 0x14:
  case 0x15:
    if ((1 < *param_2 - 0x10U) && (*(byte *)(param_2 + 4) < 0x2b)) {
      if (*(long *)((long)(int)(uint)*(byte *)(param_2 + 4) * 8 + -0x7ff75292b0) == 0) {
        FUN_ffffff8008038568(1,s_net_pf__d_proto__d_type__d_ffffff80087e4a40,0x10,4);
      }
      FUN_ffffff8008681820(&DAT_ffffff8008a6c5a0);
      lVar2 = *(long *)((ulong)*(byte *)(param_2 + 4) * 8 + -0x7ff75292b0);
      if (lVar2 == 0) {
        uVar1 = 0xfffffffe;
      }
      else if ((short)param_2[1] == 0x14) {
        uVar1 = (**(code **)(lVar2 + 8))(param_1,param_2);
      }
      else {
        uVar1 = 0xffffffa1;
        if (((short)param_2[1] == 0x15) && (*(code **)(lVar2 + 0x18) != (code *)0x0)) {
          uVar1 = (**(code **)(lVar2 + 0x18))(param_1,param_2);
        }
      }
      FUN_ffffff8008681908(&DAT_ffffff8008a6c5a0);
      return uVar1;
    }
  default:
    uVar1 = 0xffffffea;
  }
  return uVar1;
}

