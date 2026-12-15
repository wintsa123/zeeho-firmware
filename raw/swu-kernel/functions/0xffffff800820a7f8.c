// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800820a7f8
// address: 0xffffff800820a7f8
// body: available
// range: 0xffffff800820a7f8-0xffffff800820a8ab inclusive
// range: 0xffffff800820a8b0-0xffffff800820a8eb inclusive
// range: 0xffffff800820a8f0-0xffffff800820a913 inclusive
// range: 0xffffff800820a918-0xffffff800820a983 inclusive
// range: 0xffffff800820a988-0xffffff800820a9a3 inclusive
// range: 0xffffff800820a9a8-0xffffff800820a9b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800820a7f8(long param_1)

{
  long lVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  
  lVar1 = sp_el0;
  FUN_ffffff8008014090();
  FUN_ffffff8008223948
            (param_1,s_background_thread___s__started__P_ffffff800879ee20,param_1 + 3000,
             *(undefined4 *)(lVar1 + 0x408));
  FUN_ffffff800808de10();
  while (cVar2 = FUN_ffffff8008042b98(), cVar2 == '\0') {
    if (((_DAT_ffffff8008aaaf38 == 0) || (cVar2 = FUN_ffffff800808dca0(lVar1), cVar2 == '\0')) ||
       (cVar2 = FUN_ffffff800808dd00(0), cVar2 == '\0')) {
      lVar4 = sp_el0;
      *(undefined8 *)(lVar4 + 0x18) = 1;
      DataMemoryBarrier(2,3);
      if (*(int *)(param_1 + 0xbd0) == 0) {
        cVar2 = FUN_ffffff8008042b98();
        if (cVar2 != '\0') break;
        FUN_ffffff800867fc20();
      }
      else {
        *(undefined8 *)(lVar4 + 0x18) = 0;
        *(undefined4 *)(param_1 + 0xbd0) = 0;
        iVar3 = FUN_ffffff8008200b80(param_1);
        if (iVar3 == 0) {
          FUN_ffffff8008683b40(param_1 + 0x3c4);
          iVar3 = *(int *)(param_1 + 0x3c0);
        }
        else {
          FUN_ffffff80081ffbc8(param_1,iVar3);
          FUN_ffffff8008683b40(param_1 + 0x3c4);
          iVar3 = *(int *)(param_1 + 0x3c0);
        }
        if (iVar3 - 1U < 2) {
          lVar4 = param_1 + 0x3c4;
          FUN_ffffff8008683fb8(lVar4);
          FUN_ffffff8008681dc8(param_1 + 0x398);
          FUN_ffffff8008683b40(lVar4);
          if (*(int *)(param_1 + 0x3c0) == 2) {
            *(undefined4 *)(param_1 + 0x3c0) = 4;
          }
          else {
            if (*(int *)(param_1 + 0x3c0) != 1) {
              FUN_ffffff8008071a58(param_1 + 0x398);
              goto LAB_ffffff800820a8e0;
            }
            *(undefined4 *)(param_1 + 0x3c0) = 3;
          }
          FUN_ffffff8008683fb8(lVar4);
          FUN_ffffff800820a368(param_1);
        }
        else {
LAB_ffffff800820a8e0:
          FUN_ffffff8008683fb8(param_1 + 0x3c4);
        }
      }
    }
  }
  FUN_ffffff8008223948(param_1,s_background_thread___s__stops_ffffff800879ee48,param_1 + 3000);
  return 0;
}

