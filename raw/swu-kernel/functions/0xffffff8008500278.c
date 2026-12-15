// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x162c 处的操作。
// rea decompile_all
// name: FUN_ffffff8008500278
// address: 0xffffff8008500278
// body: available
// range: 0xffffff8008500278-0xffffff800850036b inclusive
// range: 0xffffff8008500370-0xffffff8008500433 inclusive
// range: 0xffffff8008500438-0xffffff80085004e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008500278(long param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  if (DAT_ffffff80089c0810 == 0) {
    DAT_ffffff80089c0810 = FUN_ffffff8008127c68(s_flow_cache_ffffff80087e4aa0,0x78,0,0x40000,0);
  }
  *(long *)(param_1 + 0x1618) = param_1 + 0x1618;
  *(undefined2 *)(param_1 + 0x162c) = 0;
  *(undefined2 *)(param_1 + 0x162e) = 0;
  *(long *)(param_1 + 0x1620) = param_1 + 0x1618;
  *(long *)(param_1 + 0x1638) = param_1 + 0x1638;
  *(undefined8 *)(param_1 + 0x1630) = 0xfffffffe0;
  *(long *)(param_1 + 0x1640) = param_1 + 0x1638;
  *(undefined8 *)(param_1 + 0x1648) = 0xffffff80085000c0;
  *(undefined8 *)(param_1 + 0x1650) = 0xfffffffe0;
  *(long *)(param_1 + 0x1658) = param_1 + 0x1658;
  *(long *)(param_1 + 0x1660) = param_1 + 0x1658;
  *(code **)(param_1 + 0x1668) = FUN_ffffff8008500770;
  FUN_ffffff8008071340
            (param_1 + 0x1670,s__net_>xfrm_flow_flush_sem_ffffff80087e4ab0,0xffffff8008ad7010);
  *(undefined4 *)(param_1 + 0x1628) = 0;
  *(undefined4 *)(param_1 + 0x15d8) = 0x800;
  *(undefined4 *)(param_1 + 0x15dc) = 0x1000;
  *(undefined4 *)(param_1 + 0x15b0) = 10;
  lVar3 = FUN_ffffff8008125258(0x40,8);
  *(long *)(param_1 + 0x15b8) = lVar3;
  if (lVar3 == 0) {
    uVar4 = 0xfffffff4;
  }
  else {
    FUN_ffffff8008021038();
    iVar2 = -1;
    while( true ) {
      iVar2 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)(iVar2 + 1));
      if (DAT_ffffff80089bda00 <= iVar2) break;
      iVar1 = FUN_ffffff80085001b0
                        (*(undefined4 *)(param_1 + 0x15b0),*(undefined8 *)(param_1 + 0x15b8),iVar2);
      if (iVar1 != 0) {
        iVar2 = -1;
        while( true ) {
          iVar2 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar2 + 1));
          if (DAT_ffffff80089bda00 <= iVar2) break;
          lVar5 = (&DAT_ffffff80089be8c8)[iVar2];
          lVar3 = *(long *)(param_1 + 0x15b8);
          FUN_ffffff8008151e68(*(undefined8 *)(lVar3 + lVar5));
          *(undefined8 *)(lVar3 + lVar5) = 0;
        }
        FUN_ffffff8008021060();
        FUN_ffffff8008125298(*(undefined8 *)(param_1 + 0x15b8));
        *(undefined8 *)(param_1 + 0x15b8) = 0;
        return 0xfffffff4;
      }
    }
    *(undefined8 *)(param_1 + 0x15c0) = 0;
    *(undefined8 *)(param_1 + 0x15c8) = 0;
    *(code **)(param_1 + 0x15c0) = FUN_ffffff80085004e8;
    *(undefined8 *)(param_1 + 0x15d0) = 0;
    FUN_ffffff8008021260(param_1 + 0x15c0);
    FUN_ffffff8008021060();
    FUN_ffffff80080921b8(param_1 + 0x15e0,0,0,0);
    *(long *)(param_1 + 0x1600) = param_1 + 0x15b0;
    *(code **)(param_1 + 0x15f8) = FUN_ffffff80084ff728;
    *(long *)(param_1 + 0x15f0) = DAT_ffffff80089b6a80 + 150000;
    FUN_ffffff8008092d00(param_1 + 0x15e0);
    uVar4 = 0;
  }
  return uVar4;
}

