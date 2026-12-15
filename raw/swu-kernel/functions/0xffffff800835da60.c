// 功能：功能未能确认；检查条件 *param_1 == 0。
// rea decompile_all
// name: FUN_ffffff800835da60
// address: 0xffffff800835da60
// body: available
// range: 0xffffff800835da60-0xffffff800835dadb inclusive
// range: 0xffffff800835dae0-0xffffff800835dbb3 inclusive
// range: 0xffffff800835dbb8-0xffffff800835dc03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800835da60(uint *param_1,char *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  ulong uVar11;
  uint local_2c;
  undefined1 auStack_28 [16];
  undefined8 local_18;
  undefined8 uStack_10;
  
  FUN_ffffff8008014090();
  uVar4 = s_reg_expect_actual_mask_result_ffffff80087b6110._24_8_;
  uVar3 = s_reg_expect_actual_mask_result_ffffff80087b6110._16_8_;
  uVar10 = s_reg_expect_actual_mask_result_ffffff80087b6110._8_8_;
  if (param_1 == (uint *)0x0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087b60f0,s___compare_regs_ex_ffffff80086ea4e8,0x210);
    lVar8 = 0;
  }
  else {
    *(undefined8 *)param_2 = s_reg_expect_actual_mask_result_ffffff80087b6110._0_8_;
    *(undefined8 *)(param_2 + 8) = uVar10;
    uVar5 = s_reg_expect_actual_mask_result_ffffff80087b6110._40_8_;
    uVar10 = s_reg_expect_actual_mask_result_ffffff80087b6110._32_8_;
    *(undefined8 *)(param_2 + 0x10) = uVar3;
    *(undefined8 *)(param_2 + 0x18) = uVar4;
    uVar4 = s_reg_expect_actual_mask_result_ffffff80087b6110._56_8_;
    uVar3 = s_reg_expect_actual_mask_result_ffffff80087b6110._48_8_;
    *(undefined8 *)(param_2 + 0x20) = uVar10;
    *(undefined8 *)(param_2 + 0x28) = uVar5;
    *(undefined8 *)(param_2 + 0x30) = uVar3;
    *(undefined8 *)(param_2 + 0x38) = uVar4;
    if (*param_1 == 0) {
      lVar8 = 0x3f;
    }
    else {
      lVar8 = 0x3f;
      uVar11 = 0;
      while( true ) {
        uVar9 = -(uVar11 >> 0x1f) & 0xfffffff000000000 | uVar11 << 4;
        uVar10 = *(undefined8 *)(*(long *)(param_1 + 2) + uVar9);
        uVar1 = *(uint *)(*(long *)(param_1 + 2) + uVar9 + 8);
        local_18 = uVar10;
        uStack_10 = uVar10;
        lVar7 = FUN_ffffff800835ceb0(&local_18,auStack_28,0x10);
        if (lVar7 < 0) break;
        iVar6 = FUN_ffffff800828a720(auStack_28,0x10,&local_2c);
        if (iVar6 != 0) break;
        uVar2 = *(uint *)(*(long *)(param_1 + 2) + uVar9 + 0xc);
        if (((uVar1 ^ local_2c) & uVar2) == 0) {
          iVar6 = FUN_ffffff800827cb48
                            (param_2 + lVar8,0x1000 - lVar8,
                             s_0x_016lx_0x_08x_0x_08x_0x_08x_OK_ffffff80087b6150,uVar10,uVar1,
                             local_2c,uVar2);
          lVar8 = lVar8 + iVar6;
          if (lVar8 < 0x1001) goto LAB_ffffff800835daf8;
          break;
        }
        iVar6 = FUN_ffffff800827cb48
                          (param_2 + lVar8,0x1000 - lVar8,
                           s_0x_016lx_0x_08x_0x_08x_0x_08x_ER_ffffff80087b6178,uVar10,uVar1,local_2c
                           ,uVar2);
        lVar8 = lVar8 + iVar6;
        if (0x1000 < lVar8) break;
LAB_ffffff800835daf8:
        uVar1 = (int)uVar11 + 1;
        uVar11 = (ulong)uVar1;
        if (*param_1 <= uVar1) {
          return lVar8;
        }
      }
      lVar8 = -0x16;
    }
  }
  return lVar8;
}

