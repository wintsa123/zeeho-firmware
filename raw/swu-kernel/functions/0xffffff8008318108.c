// 功能：功能未能确认；可见将 param_2 写入 lVar11 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_ffffff8008318108
// address: 0xffffff8008318108
// body: available
// range: 0xffffff8008318108-0xffffff80083182f3 inclusive
// range: 0xffffff80083182f8-0xffffff8008318303 inclusive
// range: 0xffffff8008318308-0xffffff8008318353 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff8008318108(undefined8 param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 local_28;
  long local_20;
  undefined8 uStack_18;
  undefined1 local_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  puVar8 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x30);
  if (puVar8 == (undefined8 *)0x0) {
    uVar10 = 0xfffffffffffffff4;
    FUN_ffffff80080fcfec(&DAT_ffffff80087b0900,s_sunxi_clk_register_factors_ffffff80086dd5c8);
  }
  else {
    lVar9 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x80);
    if (lVar9 == 0) {
      uVar10 = 0xfffffffffffffff4;
      FUN_ffffff80080fcfec(&DAT_ffffff80087b0930,s_sunxi_clk_register_factors_ffffff80086dd5c8);
    }
    else {
      uVar14 = *param_4;
      local_20 = param_4[0xc];
      local_8 = param_4[3] | 8;
      param_4[3] = local_8;
      if (local_20 == 0) {
        local_20 = -0x7ff7922ad8;
      }
      lVar11 = param_4[5];
      uVar12 = param_4[0xd];
      *(long *)(lVar9 + 0x28) = param_2 + param_4[4];
      *(long *)(lVar9 + 0x30) = param_2 + lVar11;
      lVar11 = param_4[7];
      *(undefined8 *)(lVar9 + 0x70) = uVar12;
      uVar3 = *(undefined1 *)(param_4 + 6);
      *(long *)(lVar9 + 0x40) = param_2 + lVar11;
      *(undefined1 *)(lVar9 + 0x38) = uVar3;
      uStack_18 = param_4[1];
      lVar11 = param_4[9];
      *(undefined1 *)(lVar9 + 0x48) = *(undefined1 *)(param_4 + 8);
      uVar1 = *(undefined4 *)(param_4 + 2);
      uVar2 = *(undefined4 *)((long)param_4 + 0x44);
      *(long *)(lVar9 + 0x50) = lVar11;
      *(undefined4 *)(lVar9 + 0x4c) = uVar2;
      local_10 = (undefined1)uVar1;
      param_2 = param_2 + *(long *)(lVar11 + 0x18);
      if (*(long *)(lVar11 + 0x18) == 0) {
        param_2 = 0;
      }
      *(long *)(lVar11 + 0x18) = param_2;
      *(undefined8 **)(lVar9 + 0x10) = &local_28;
      uVar13 = param_4[10];
      uVar12 = param_4[0xb];
      *(undefined8 *)(lVar9 + 0x20) = param_4[3];
      *(undefined8 *)(lVar9 + 0x58) = uVar13;
      *(undefined8 *)(lVar9 + 0x60) = uVar12;
      *(undefined8 *)(lVar9 + 0x68) = param_3;
      uVar3 = *(undefined1 *)((long)param_4 + 0x71);
      uVar4 = *(undefined1 *)((long)param_4 + 0x72);
      uVar5 = *(undefined1 *)((long)param_4 + 0x73);
      *(undefined1 *)(lVar9 + 0x78) = *(undefined1 *)(param_4 + 0xe);
      *(undefined1 *)(lVar9 + 0x79) = uVar3;
      *(undefined1 *)(lVar9 + 0x7a) = uVar4;
      *(undefined1 *)(lVar9 + 0x7b) = uVar5;
      local_28 = uVar14;
      iVar7 = FUN_ffffff8008270830(uVar14,s_pll_cpu_ffffff80087b0958);
      if (((iVar7 == 0) ||
          (iVar7 = FUN_ffffff8008270830(uVar14,s_pll_ddr0_ffffff80087b0960), iVar7 == 0)) ||
         (iVar7 = FUN_ffffff8008270830(uVar14,s_pll_ddr1_ffffff80087b0970), iVar7 == 0)) {
        FUN_ffffff8008151e68(puVar8);
      }
      else {
        lVar11 = *(long *)(lVar9 + 0x50);
        puVar8[2] = *(undefined8 *)(lVar9 + 0x28);
        puVar6 = DAT_ffffff8008a344c0;
        uVar14 = *(undefined8 *)(lVar11 + 0x18);
        DAT_ffffff8008a344c0 = puVar8;
        *puVar8 = &DAT_ffffff8008a344b8;
        puVar8[1] = puVar6;
        puVar8[4] = uVar14;
        *puVar6 = puVar8;
      }
      uVar10 = FUN_ffffff8008311b40(param_1,lVar9);
      *(undefined8 *)(lVar9 + 0x10) = 0;
      if (0xfffffffffffff000 < uVar10) {
        FUN_ffffff8008151e68(lVar9);
      }
    }
  }
  return uVar10;
}

