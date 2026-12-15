// 功能：功能未能确认；函数体调用了 FUN_ffffff8008438c10。
// rea decompile_all
// name: FUN_ffffff8008439140
// address: 0xffffff8008439140
// body: available
// range: 0xffffff8008439140-0xffffff80084391cb inclusive
// range: 0xffffff80084391d0-0xffffff80084392bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008439140
              (long param_1,undefined2 param_2,ushort param_3,undefined1 param_4,undefined1 param_5,
              undefined4 param_6,undefined8 param_7)

{
  long lVar1;
  int iVar2;
  int iVar3;
  
  FUN_ffffff8008014090();
  if (*(long *)(*(long *)(param_1 + 0x10) + 8) == 0) {
LAB_ffffff8008439254:
    iVar2 = FUN_ffffff8008438c10(param_1,param_2,param_3 & 0x9014,param_4,param_5,param_6,param_7);
  }
  else {
    (*(code *)**(undefined8 **)(param_1 + 0x20))(param_1,2);
    lVar1 = DAT_ffffff80089b6a80;
    if (*(int *)(param_1 + 0x6c) < 0) {
      iVar2 = 0;
    }
    else {
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        iVar2 = (**(code **)(*(long *)(param_1 + 0x10) + 8))
                          (param_1,param_2,param_3 & 0x9014,param_4,param_5,param_6,param_7);
        if (iVar2 != -0xb) {
          (**(code **)(*(long *)(param_1 + 0x20) + 0x10))(param_1,2);
          if (iVar2 != -0x5f) {
            return iVar2;
          }
          if (**(long **)(param_1 + 0x10) == 0) {
            return -0x5f;
          }
          goto LAB_ffffff8008439254;
        }
        iVar2 = -0xb;
      } while ((-1 < (*(int *)(param_1 + 0x68) - DAT_ffffff80089b6a80) + lVar1) &&
              (iVar3 <= *(int *)(param_1 + 0x6c)));
    }
    (**(code **)(*(long *)(param_1 + 0x20) + 0x10))(param_1,2);
  }
  return iVar2;
}

