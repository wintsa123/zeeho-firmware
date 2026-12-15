// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff80083f2118
// address: 0xffffff80083f2118
// body: available
// range: 0xffffff80083f2118-0xffffff80083f21e3 inclusive
// range: 0xffffff80083f21e8-0xffffff80083f229b inclusive
// range: 0xffffff80083f22a0-0xffffff80083f2363 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083f2118(undefined8 param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  
  lVar1 = param_2 + 0xae8;
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_2 + 0x10);
  uVar5 = FUN_ffffff8008683c10(lVar1);
  uVar3 = *(uint *)(lVar6 + 0x10);
  DataSynchronizationBarrier(3,1,0);
  uVar4 = *(uint *)(lVar6 + 0x14);
  DataSynchronizationBarrier(3,1,0);
  uVar2 = uVar4 & 0x3f77;
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(lVar6 + 0x14) = uVar2;
  if ((DAT_ffffff8008a5ae58 >> 3 & 1) != 0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c9d20,s_sunxi_spi_handler_ffffff80086f4df0,0x631,
               (long)*(short *)(*(long *)(param_2 + 8) + 0x2c0),uVar2);
  }
  *(undefined4 *)(param_2 + 0xa9c) = 0;
  if (((*(int *)(param_2 + 0xb20) != 0) && ((uVar3 & 1) != 0)) && ((uVar4 & 1) != 0)) {
    if ((DAT_ffffff8008a5ae58 >> 3 & 1) != 0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087c9d48,s_sunxi_spi_handler_ffffff80086f4df0,0x637,
                 (long)*(short *)(*(long *)(param_2 + 8) + 0x2c0));
    }
    FUN_ffffff80083f1520(1,lVar6);
    FUN_ffffff8008050330(*(undefined8 *)(param_2 + 0xac8));
    FUN_ffffff8008684008(lVar1,uVar5);
    return 1;
  }
  if ((uVar4 >> 0xc & 1) == 0) {
    if ((uVar4 & 0x700) == 0) {
      if ((DAT_ffffff8008a5ae58 >> 3 & 1) != 0) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087c9dc0,s_sunxi_spi_handler_ffffff80086f4df0,0x652,
                   (long)*(short *)(*(long *)(param_2 + 8) + 0x2c0));
      }
      FUN_ffffff8008684008(lVar1,uVar5);
      return 0;
    }
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c9d98,s_sunxi_spi_handler_ffffff80086f4df0,0x649,
               (long)*(short *)(*(long *)(param_2 + 8) + 0x2c0),uVar2);
    FUN_ffffff80083f1520(0x1700,lVar6);
    FUN_ffffff80084838a4(lVar6);
    *(undefined4 *)(param_2 + 0xa9c) = 0xffffffff;
  }
  else {
    if ((DAT_ffffff8008a5ae58 >> 3 & 1) != 0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087c9d70,s_sunxi_spi_handler_ffffff80086f4df0,0x641,
                 (long)*(short *)(*(long *)(param_2 + 8) + 0x2c0));
    }
    FUN_ffffff80083f1520(0x1700,lVar6);
  }
  FUN_ffffff800806e7e0(param_2 + 0xaf0);
  FUN_ffffff8008684008(lVar1,uVar5);
  return 1;
}

