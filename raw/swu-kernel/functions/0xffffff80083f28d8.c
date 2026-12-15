// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff80083f28d8
// address: 0xffffff80083f28d8
// body: available
// range: 0xffffff80083f28d8-0xffffff80083f2a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083f28d8(long param_1,long *param_2,uint *param_3)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  undefined1 *puVar9;
  undefined1 auStack_40 [64];
  
  FUN_ffffff8008014090();
  uVar6 = *param_3;
  lVar8 = *(long *)(*(long *)(param_1 + 0xa0) + 0x10);
  if (uVar6 != 0) {
    iVar5 = 0x7ffffff;
    puVar9 = (undefined1 *)*param_2;
    do {
      do {
        do {
          iVar4 = FUN_ffffff80083f1630(lVar8);
        } while (iVar4 == 0);
        iVar5 = iVar5 + -1;
      } while (iVar5 == 0);
      DataSynchronizationBarrier(3,1,0);
      uVar6 = uVar6 - 1;
      *puVar9 = *(undefined1 *)(lVar8 + 0x300);
      puVar9 = puVar9 + 1;
    } while (uVar6 != 0);
  }
  if ((DAT_ffffff8008a5ae58 >> 4 & 1) != 0) {
    if ((DAT_ffffff8008a5ae58 & 1) != 0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087c9e70,s_sunxi_spi_cpu_readl_ffffff80086f4e48,0x4aa,*param_3);
    }
    if (((DAT_ffffff8008a5ae58 >> 2 & 1) != 0) && (*param_3 != 0)) {
      uVar7 = 0;
      do {
        bVar2 = FUN_ffffff800827cc18(auStack_40,s__03x__ffffff80087c9e88,uVar7);
        uVar6 = (uint)uVar7;
        if (uVar6 < *param_3) {
          do {
            puVar9 = (undefined1 *)(*param_2 + uVar7);
            uVar1 = (int)uVar7 + 1;
            uVar7 = (ulong)uVar1;
            cVar3 = FUN_ffffff800827cc18(auStack_40 + bVar2,s__02x_ffffff80087a3bb8,*puVar9);
            bVar2 = bVar2 + cVar3;
          } while (uVar1 < *param_3 && uVar1 - uVar6 != 0x10);
        }
        uVar7 = (ulong)(uVar6 + 0x10);
        FUN_ffffff80080fcfec(&DAT_ffffff80087adf90,auStack_40);
      } while (uVar6 + 0x10 < *param_3);
    }
  }
  return 0;
}

