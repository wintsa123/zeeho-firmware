// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80082a1588
// address: 0xffffff80082a1588
// body: available
// range: 0xffffff80082a1588-0xffffff80082a1653 inclusive
// range: 0xffffff80082a1660-0xffffff80082a168f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082a1588(long param_1,undefined4 param_2,long param_3)

{
  int iVar1;
  code *pcVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  lVar5 = *(long *)(*(long *)(param_1 + 0x10) + 0x20);
  lVar3 = FUN_ffffff8008276cf8(param_1 + 0x18,param_2);
  if (lVar3 == 0) {
    FUN_ffffff8008371618
              (*(undefined8 *)(param_1 + 0x38),s_pin_is_not_registered_so_it_cann_ffffff80087a7860);
    uVar4 = 0;
  }
  else {
    if (param_3 == 0) {
      if (*(int *)(lVar3 + 0x20) == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80082a1654);
        (*pcVar2)();
      }
      iVar1 = *(int *)(lVar3 + 0x20) + -1;
      *(int *)(lVar3 + 0x20) = iVar1;
      if (iVar1 != 0) {
        return 0;
      }
      if (*(code **)(lVar5 + 8) != (code *)0x0) {
        (**(code **)(lVar5 + 8))(param_1,param_2);
      }
      uVar4 = *(undefined8 *)(lVar3 + 0x28);
      *(undefined8 *)(lVar3 + 0x28) = 0;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
    else {
      if (*(code **)(lVar5 + 0x38) == (code *)0x0) {
        if (*(code **)(lVar5 + 8) != (code *)0x0) {
          (**(code **)(lVar5 + 8))(param_1,param_2);
        }
      }
      else {
        (**(code **)(lVar5 + 0x38))(param_1,param_3,param_2);
      }
      uVar4 = *(undefined8 *)(lVar3 + 0x38);
      *(undefined8 *)(lVar3 + 0x38) = 0;
    }
    FUN_ffffff80080ac0f8(*(undefined8 *)(param_1 + 0x40));
  }
  return uVar4;
}

