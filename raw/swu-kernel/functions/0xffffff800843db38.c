// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff800843db38
// address: 0xffffff800843db38
// body: available
// range: 0xffffff800843db38-0xffffff800843dbcb inclusive
// range: 0xffffff800843dbd0-0xffffff800843dc8b inclusive
// range: 0xffffff800843dc90-0xffffff800843dd4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff800843db38(long param_1,uint param_2,ulong param_3,uint param_4,uint param_5,uint param_6)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  
  uVar11 = (ulong)param_2;
  FUN_ffffff8008014090();
  uVar7 = (uint)((param_3 & 0xffffffff) / 10);
  uVar3 = 0;
  if (param_4 != 0) {
    uVar3 = uVar7 / param_4;
  }
  if (uVar3 == 0) {
    uVar9 = 0;
    uVar8 = 1;
  }
  else {
    uVar10 = 1;
    uVar9 = 0;
    do {
      uVar4 = 0;
      if (uVar10 != 0) {
        uVar4 = uVar3 / uVar10;
      }
      uVar2 = (uVar4 & 0xff) - 1;
      uVar8 = uVar2 & 0xff;
      if ((uVar2 & 0xff) < 0x10) {
        uVar8 = (uVar2 & 0xff) + 1;
        uVar5 = 0;
        if (uVar8 != 0) {
          uVar5 = uVar7 / uVar8;
        }
        uVar6 = 0;
        uVar8 = uVar2 & 0xff;
        if (uVar10 != 0) {
          uVar6 = uVar5 / uVar10;
        }
        while( true ) {
          if (uVar6 <= param_4) goto LAB_ffffff800843dc0c;
          uVar8 = uVar4 & 0xff;
          uVar4 = uVar8 + 1;
          if (uVar8 == 0x10) break;
          uVar2 = 0;
          if (uVar4 != 0) {
            uVar2 = uVar7 / uVar4;
          }
          uVar6 = 0;
          if (uVar10 != 0) {
            uVar6 = uVar2 / uVar10;
          }
        }
      }
      uVar10 = (uVar10 & 0x7f) << 1;
      uVar9 = uVar9 + 1 & 0xff;
    } while (uVar9 != 8);
  }
LAB_ffffff800843dc0c:
  uVar3 = *(uint *)(*(long *)(param_1 + 0x450) + uVar11);
  DataSynchronizationBarrier(3,1,0);
  if ((DAT_ffffff8008a60f78 >> 4 & 1) != 0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d27d8,s_twi_clk_write_reg_ffffff80086f93f8,0x13f,
               *(undefined4 *)(param_1 + 8),uVar11,uVar8,uVar9,param_5,param_6);
  }
  if (param_2 == 0x210) {
    DataSynchronizationBarrier(3,2,0);
    puVar1 = (uint *)(*(long *)(param_1 + 0x450) + 0x210);
    *puVar1 = uVar3 & ((param_5 | param_6) ^ 0xffffffff) | (uVar8 | uVar9 << 4) << 8;
    if ((DAT_ffffff8008a60f78 >> 4 & 1) != 0) {
      DataSynchronizationBarrier(3,1,0);
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d2838,s_twi_clk_write_reg_ffffff80086f93f8,0x14d,
                 *(undefined4 *)(param_1 + 8),0x210,*puVar1);
    }
  }
  else {
    DataSynchronizationBarrier(3,2,0);
    puVar1 = (uint *)(*(long *)(param_1 + 0x450) + uVar11);
    *puVar1 = uVar9 | uVar8 << 3 | uVar3 & ((param_5 | param_6) ^ 0xffffffff);
    if ((DAT_ffffff8008a60f78 >> 4 & 1) != 0) {
      DataSynchronizationBarrier(3,1,0);
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d2838,s_twi_clk_write_reg_ffffff80086f93f8,0x15b,
                 *(undefined4 *)(param_1 + 8),uVar11,*puVar1);
    }
  }
  return 0;
}

