// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_ffffff80083f4930
// address: 0xffffff80083f4930
// body: available
// range: 0xffffff80083f4930-0xffffff80083f4a83 inclusive
// range: 0xffffff80083f4a88-0xffffff80083f4a9b inclusive
// range: 0xffffff80083f4aa0-0xffffff80083f4b2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80083f4930(long param_1,long param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
  uint *puVar7;
  
  FUN_ffffff8008014090();
  puVar7 = *(uint **)(param_1 + 0x2d0);
  lVar6 = *(long *)(*(long *)(param_1 + 0x2b0) + 0xa0);
  uVar5 = *(undefined8 *)(lVar6 + 0x10);
  if (param_2 == 0) {
    puVar7[1] = *(uint *)(param_1 + 0x2b8);
  }
  else {
    if (*(uint *)(param_2 + 0x4c) == 0) {
      puVar7[1] = *(uint *)(param_1 + 0x2b8);
    }
    else {
      puVar7[1] = *(uint *)(param_2 + 0x4c);
    }
    bVar2 = *(byte *)(param_2 + 0x49);
    if (bVar2 != 0) goto LAB_ffffff80083f4980;
  }
  bVar2 = *(byte *)(param_1 + 0x2bd);
LAB_ffffff80083f4980:
  uVar1 = bVar2 + 7 & 0x1f8;
  *puVar7 = uVar1;
  if (uVar1 == 8) {
    bVar2 = *(byte *)(param_1 + 700);
    if ((ushort)bVar2 < *(ushort *)(*(long *)(param_1 + 0x2b0) + 0x2c2)) {
      iVar3 = FUN_ffffff80083f24a8(bVar2,*(undefined8 *)(lVar6 + 8),lVar6 + 0xb18);
      if (iVar3 == 0) {
        FUN_ffffff80083f1828(*(undefined1 *)(param_1 + 700),uVar5);
        FUN_ffffff80083f1458(uVar5);
        uVar1 = puVar7[1];
        if ((int)uVar1 < 0x5f5e101) {
          if ((int)uVar1 < 60000000) {
            if ((int)uVar1 < 0x16e3601) {
              FUN_ffffff80083f1368(1,0,uVar5);
            }
            else {
              FUN_ffffff80083f1368(0,0,uVar5);
            }
          }
          else {
            FUN_ffffff80083f1368(0,1,uVar5);
          }
          uVar1 = puVar7[1];
          uVar4 = FUN_ffffff800830ed78(*(undefined8 *)(lVar6 + 0x28));
          FUN_ffffff80083f18d0(uVar1,uVar4,uVar5,*(undefined4 *)(lVar6 + 0xb1c));
          FUN_ffffff80083f39e8(*(undefined2 *)(param_1 + 0x2be),uVar5);
          FUN_ffffff80083f1498(uVar5);
          uVar4 = 0;
        }
        else {
          uVar4 = 0xffffffea;
        }
      }
      else {
        uVar4 = 0xffffffea;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087ca798,s_sunxi_spi_xfer_setup_ffffff80086f4fa8,0x434,
                   (long)*(short *)(*(long *)(lVar6 + 8) + 0x2c0),*(undefined1 *)(param_1 + 700));
      }
    }
    else {
      uVar4 = 0xffffffea;
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087ca738,s_sunxi_spi_xfer_setup_ffffff80086f4fa8,0x42d,
                 (long)*(short *)(*(long *)(param_1 + 0x2b0) + 0x2c0),(ushort)bVar2);
    }
  }
  else {
    uVar4 = 0xffffffea;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087ca700,s_sunxi_spi_xfer_setup_ffffff80086f4fa8,0x427,
               (long)*(short *)(*(long *)(param_1 + 0x2b0) + 0x2c0));
  }
  return uVar4;
}

