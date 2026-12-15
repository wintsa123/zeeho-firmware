// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff80083f1c0c
// address: 0xffffff80083f1c0c
// body: available
// range: 0xffffff80083f1c0c-0xffffff80083f1c0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80083f1c0c(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  char *apcStack_78 [4];
  undefined *puStack_58;
  undefined *puStack_50;
  undefined *puStack_48;
  undefined *puStack_40;
  undefined *puStack_38;
  undefined *apuStack_30 [4];
  undefined *puStack_10;
  undefined *puStack_8;
  
  FUN_ffffff8008014090();
  apcStack_78[2] = PTR_DAT_ffffff80086f4dc0;
  apcStack_78[3] = PTR_DAT_ffffff80086f4dc8;
  apuStack_30[0] = PTR_DAT_ffffff80086f4d70;
  apuStack_30[1] = PTR_DAT_ffffff80086f4d78;
  apcStack_78[0] = s_Success_ffffff80087c9888;
  apcStack_78[1] = &LAB_ffffff80087c9890;
  apuStack_30[2] = PTR_DAT_ffffff80086f4d80;
  apuStack_30[3] = PTR_DAT_ffffff80086f4d88;
  lVar2 = *(long *)(param_1 + 0xa0);
  puStack_10 = PTR_DAT_ffffff80086f4d90;
  puStack_8 = PTR_DAT_ffffff80086f4d98;
  puStack_50 = PTR_DAT_ffffff80086f4da0;
  puStack_48 = PTR_DAT_ffffff80086f4da8;
  puStack_40 = PTR_DAT_ffffff80086f4db0;
  puStack_38 = PTR_DAT_ffffff80086f4db8;
  puStack_58 = PTR_DAT_ffffff80086f4dd0;
  if (lVar2 == 0) {
    iVar1 = FUN_ffffff800827cb48
                      (param_3,0x1000,s_0percpu__failed_to_initialize____ffffff8008794c19 + 0x1f,
                       s_spi_master_is_NULL__ffffff80087c9898);
    return (long)iVar1;
  }
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,1,0);
  iVar1 = FUN_ffffff800827cb48
                    (param_3,0x1000,s_master_>bus_num____d_master_>num_ffffff80087c98b0,
                     (long)*(short *)(lVar2 + 0x2c0),*(undefined2 *)(lVar2 + 0x2c2),
                     *(undefined2 *)(lVar2 + 0x2c4),*(undefined2 *)(lVar2 + 0x2c6),
                     *(undefined2 *)(lVar2 + 0x2d4),*(undefined1 *)(lVar2 + 0x340),
                     *(undefined1 *)(lVar2 + 0x3f9),*(undefined1 *)(lVar2 + 0x3fa),
                     *(undefined1 *)(lVar2 + 0x3fb),*(uint *)(lVar2 + 0xff8),
                     apuStack_30[*(uint *)(lVar2 + 0xff8)],*(undefined4 *)(lVar2 + 0xffc),
                     lVar2 + 0x1000,*(undefined4 *)(lVar2 + 0x10b0),*(uint *)(lVar2 + 0xae0),
                     apcStack_78[(ulong)*(uint *)(lVar2 + 0xae0) + 2],*(uint *)(lVar2 + 0x5c8),
                     apcStack_78[(ulong)*(uint *)(lVar2 + 0x5c8) + 2],*(int *)(lVar2 + 0x1030),
                     apcStack_78[(long)*(int *)(lVar2 + 0x1030) + 5],*(int *)(lVar2 + 0x1034),
                     apcStack_78[*(int *)(lVar2 + 0x1034)],*(long *)(lVar2 + 0x5a8),0,
                     **(undefined4 **)(lVar2 + 0x5a8),4,
                     *(undefined4 *)(*(long *)(lVar2 + 0x5a8) + 4),8,
                     *(undefined4 *)(*(long *)(lVar2 + 0x5a8) + 8),0x10,
                     *(undefined4 *)(*(long *)(lVar2 + 0x5a8) + 0x10),0x14,
                     *(undefined4 *)(*(long *)(lVar2 + 0x5a8) + 0x14),0x18,
                     *(undefined4 *)(*(long *)(lVar2 + 0x5a8) + 0x18),0x1c,
                     *(undefined4 *)(*(long *)(lVar2 + 0x5a8) + 0x1c),0x20,
                     *(undefined4 *)(*(long *)(lVar2 + 0x5a8) + 0x20),0x24,
                     *(undefined4 *)(*(long *)(lVar2 + 0x5a8) + 0x24),0x30,
                     *(undefined4 *)(*(long *)(lVar2 + 0x5a8) + 0x30),0x34,
                     *(undefined4 *)(*(long *)(lVar2 + 0x5a8) + 0x34),0x38,
                     *(undefined4 *)(*(long *)(lVar2 + 0x5a8) + 0x38),0x88,
                     *(undefined4 *)(*(long *)(lVar2 + 0x5a8) + 0x88),0x200,
                     *(undefined4 *)(*(long *)(lVar2 + 0x5a8) + 0x200),0x300,
                     *(undefined4 *)(*(long *)(lVar2 + 0x5a8) + 0x300));
  return (long)iVar1;
}

