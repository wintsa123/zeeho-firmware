// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80083e4b50
// address: 0xffffff80083e4b50
// body: available
// range: 0xffffff80083e4b50-0xffffff80083e4c3b inclusive
// range: 0xffffff80083e4c40-0xffffff80083e4c63 inclusive
// range: 0xffffff80083e4c68-0xffffff80083e4cfb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80083e4b50(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  
  lVar1 = param_1 + 0x11fc;
  FUN_ffffff8008014090();
  lVar3 = sp_el0;
  FUN_ffffff80083e7ad0
            (param_1,s_background_thread___s__started__P_ffffff800879ee20,lVar1,
             *(undefined4 *)(lVar3 + 0x408));
  FUN_ffffff800808de10();
  iVar7 = 0;
LAB_ffffff80083e4ba4:
  do {
    cVar5 = FUN_ffffff8008042b98();
    while( true ) {
      if (cVar5 != '\0') {
        *(undefined4 *)(param_1 + 0x11f8) = 0;
        return 0;
      }
      if (((_DAT_ffffff8008aaaf38 != 0) && (cVar5 = FUN_ffffff800808dca0(lVar3), cVar5 != '\0')) &&
         (cVar5 = FUN_ffffff800808dd00(0), cVar5 != '\0')) goto LAB_ffffff80083e4ba4;
      lVar2 = param_1 + 0x115c;
      FUN_ffffff8008683b40(lVar2);
      if (((param_1 + 0x11d8 != *(long *)(param_1 + 0x11d8)) && (*(int *)(param_1 + 0x123c) == 0))
         && ((*(int *)(param_1 + 0x11f8) != 0 && ((*(byte *)(param_1 + 0x12c8) >> 3 & 1) == 0))))
      break;
      lVar4 = sp_el0;
      *(undefined8 *)(lVar4 + 0x18) = 1;
      DataMemoryBarrier(2,3);
      FUN_ffffff8008683fb8(lVar2);
      FUN_ffffff800867fc20();
      cVar5 = FUN_ffffff8008042b98();
    }
    FUN_ffffff8008683fb8(lVar2);
    iVar6 = FUN_ffffff80083e2b88(param_1);
    if (iVar6 == 0) {
      iVar7 = 0;
    }
    else {
      FUN_ffffff80083e7c88(param_1,s__s__work_failed_with_error_code___ffffff80087c76f8,lVar1,iVar6)
      ;
      if (iVar7 < 0x21) {
        iVar7 = iVar7 + 1;
      }
      else {
        FUN_ffffff80083e7ad0(param_1,s__s___d_consecutive_failures_ffffff80087c7720,lVar1,0x20);
        if (*(int *)(param_1 + 0x123c) == 0) {
          *(undefined4 *)(param_1 + 0x123c) = 1;
          FUN_ffffff80083e7bb8(param_1,s_switch_to_read_only_mode_ffffff80087c68d8);
          FUN_ffffff8008271810();
        }
        *(undefined4 *)(param_1 + 0x11f8) = 0;
        iVar7 = iVar7 + 1;
      }
    }
  } while( true );
}

