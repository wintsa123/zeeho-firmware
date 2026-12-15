// 功能：功能未能确认；可见将 1 写入 ppuVar6 偏移 4 处的操作。
// rea decompile_all
// name: FUN_ffffff80080dfa50
// address: 0xffffff80080dfa50
// body: available
// range: 0xffffff80080dfa50-0xffffff80080dfb83 inclusive
// range: 0xffffff80080dfb88-0xffffff80080dfc13 inclusive
// range: 0xffffff80080dfc18-0xffffff80080dfc83 inclusive
// range: 0xffffff80080dfc88-0xffffff80080dfca3 inclusive
// range: 0xffffff80080dfca8-0xffffff80080dfd7b inclusive
// range: 0xffffff80080dfd80-0xffffff80080dfdbb inclusive
// range: 0xffffff80080dfdc0-0xffffff80080dfebf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80080dfa50(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  undefined **ppuVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  long *plVar12;
  
  lVar10 = *(long *)(param_2 + 0x10);
  uVar11 = **(undefined8 **)(lVar10 + 0x10);
  iVar3 = FUN_ffffff8008270830(uVar11,s_TRACE_SYSTEM_ffffff8008790888);
  if (iVar3 != 0) {
    lVar4 = *(long *)(param_2 + 0x28);
    plVar12 = (long *)(lVar4 + 0xc0);
    ppuVar6 = (undefined **)PTR_DAT_ffffff80089d9550;
    for (plVar5 = (long *)*plVar12; PTR_DAT_ffffff80089d9550 = (undefined *)ppuVar6,
        plVar12 != plVar5; plVar5 = (long *)*plVar5) {
      iVar3 = FUN_ffffff8008270830(*(undefined8 *)(plVar5[2] + 0x10),uVar11);
      if (iVar3 == 0) {
        *(int *)((long)plVar5 + 0x2c) = *(int *)((long)plVar5 + 0x2c) + 1;
        *(long **)(param_2 + 0x30) = plVar5;
        param_1 = plVar5[4];
        goto joined_r0xffffff80080dfbe4;
      }
      ppuVar6 = (undefined **)PTR_DAT_ffffff80089d9550;
    }
    if (ppuVar6 != &PTR_DAT_ffffff80089d9550) {
      do {
        iVar3 = FUN_ffffff8008270830(ppuVar6[2],uVar11);
        if (iVar3 == 0) {
          plVar5 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x30);
          if (plVar5 == (long *)0x0) goto LAB_ffffff80080dfda4;
          if (ppuVar6 == (undefined **)0x0) goto LAB_ffffff80080dfdc8;
          FUN_ffffff80080dcf68(ppuVar6);
          goto LAB_ffffff80080dfcf4;
        }
        ppuVar6 = (undefined **)*ppuVar6;
      } while (ppuVar6 != &PTR_DAT_ffffff80089d9550);
    }
    plVar5 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x30);
    if (plVar5 == (long *)0x0) goto LAB_ffffff80080dfda4;
LAB_ffffff80080dfdc8:
    ppuVar6 = (undefined **)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x28);
    if (ppuVar6 != (undefined **)0x0) {
      *(undefined4 *)(ppuVar6 + 4) = 1;
      puVar7 = (undefined *)FUN_ffffff800811e878(uVar11,0x24000c0);
      ppuVar6[2] = puVar7;
      uVar2 = _DAT_ffffff8008ab1330;
      if (puVar7 != (undefined *)0x0) {
        ppuVar6[3] = (undefined *)0x0;
        puVar8 = (undefined *)FUN_ffffff8008150a88(uVar2,0x24080c0,0x20);
        ppuVar6[3] = puVar8;
        puVar7 = PTR_DAT_ffffff80089d9550;
        if (puVar8 != (undefined *)0x0) {
          puVar1 = (undefined8 *)(PTR_DAT_ffffff80089d9550 + 8);
          PTR_DAT_ffffff80089d9550 = (undefined *)ppuVar6;
          *puVar1 = ppuVar6;
          *ppuVar6 = puVar7;
          ppuVar6[1] = (undefined *)&PTR_DAT_ffffff80089d9550;
LAB_ffffff80080dfcf4:
          lVar9 = FUN_ffffff80082276e8(uVar11,param_1);
          plVar5[4] = lVar9;
          if (lVar9 == 0) {
            FUN_ffffff80080fcfec(&DAT_ffffff8008790a48,uVar11);
            FUN_ffffff80080de8a0(ppuVar6);
            FUN_ffffff8008151e68(plVar5);
            return 0xfffffff4;
          }
          *(undefined4 *)(plVar5 + 5) = 1;
          *(undefined4 *)((long)plVar5 + 0x2c) = 1;
          *(long **)(param_2 + 0x30) = plVar5;
          plVar5[2] = (long)ppuVar6;
          plVar5[3] = lVar4;
          lVar9 = FUN_ffffff80082275a0
                            (s_filter_ffffff8008790a70,0x1a4,lVar9,plVar5,&DAT_ffffff80086a46d0);
          if (lVar9 == 0) {
            FUN_ffffff8008151e68(ppuVar6[3]);
            ppuVar6[3] = (undefined *)0x0;
            FUN_ffffff80080fcfec(&DAT_ffffff8008790a78,uVar11);
          }
          FUN_ffffff80080d5af8
                    (s_runtime_enable_ffffff80087ab9b8 + 8,0x1a4,plVar5[4],plVar5,
                     &DAT_ffffff80086a47c0);
          lVar9 = *(long *)(lVar4 + 0xc0);
          *(long **)(lVar9 + 8) = plVar5;
          *plVar5 = lVar9;
          plVar5[1] = (long)plVar12;
          *(long **)(lVar4 + 0xc0) = plVar5;
          param_1 = plVar5[4];
joined_r0xffffff80080dfbe4:
          if (param_1 == 0) {
            return 0xfffffff4;
          }
          goto LAB_ffffff80080dfa94;
        }
      }
      FUN_ffffff800811e790(ppuVar6[2]);
      FUN_ffffff8008151e68(ppuVar6);
    }
    FUN_ffffff8008151e68(plVar5);
LAB_ffffff80080dfda4:
    FUN_ffffff80080fcfec(&DAT_ffffff8008790a18,uVar11);
    return 0xfffffff4;
  }
LAB_ffffff80080dfa94:
  if ((*(uint *)(lVar10 + 0x70) >> 5 & 1) == 0) {
    uVar11 = *(undefined8 *)(lVar10 + 0x18);
  }
  else if (*(undefined8 **)(lVar10 + 0x18) == (undefined8 *)0x0) {
    uVar11 = 0;
  }
  else {
    uVar11 = **(undefined8 **)(lVar10 + 0x18);
  }
  lVar4 = FUN_ffffff80082276e8(uVar11,param_1);
  *(long *)(param_2 + 0x20) = lVar4;
  if (lVar4 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff8008790aa8,uVar11);
    return 0xffffffff;
  }
  lVar9 = *(long *)(lVar10 + 0x10);
  if (*(long *)(lVar9 + 0x18) != 0) {
    if ((*(uint *)(lVar10 + 0x70) >> 3 & 1) == 0) {
      FUN_ffffff80080d5af8
                (s_runtime_enable_ffffff80087ab9b8 + 8,0x1a4,lVar4,param_2,&DAT_ffffff80086a48b0);
      iVar3 = *(int *)(lVar10 + 0x40);
      lVar9 = *(long *)(lVar10 + 0x10);
      if ((iVar3 == 0) || (*(long *)(lVar9 + 0x18) == 0)) goto LAB_ffffff80080dfaf8;
      lVar4 = *(long *)(param_2 + 0x20);
    }
    else {
      iVar3 = *(int *)(lVar10 + 0x40);
      if (iVar3 == 0) goto LAB_ffffff80080dfaf8;
    }
    FUN_ffffff80080d5af8
              (s_ctp_twi_id_ffffff80087d0908 + 8,0x124,lVar4,(long)iVar3,&DAT_ffffff80086a49a0);
    lVar9 = *(long *)(lVar10 + 0x10);
  }
LAB_ffffff80080dfaf8:
  plVar5 = (long *)(lVar9 + 0x30);
  if (*(code **)(lVar9 + 0x28) != (code *)0x0) {
    plVar5 = (long *)(**(code **)(lVar9 + 0x28))(lVar10);
  }
  if ((plVar5 == (long *)*plVar5) &&
     (iVar3 = (**(code **)(*(long *)(lVar10 + 0x10) + 0x20))(lVar10), iVar3 < 0)) {
    FUN_ffffff80080fcfec(&DAT_ffffff8008790ad8,uVar11);
    uVar11 = 0xffffffff;
  }
  else {
    FUN_ffffff80080d5af8
              (s_filter_ffffff8008790a70,0x1a4,*(undefined8 *)(param_2 + 0x20),param_2,
               &DAT_ffffff80086a4a90);
    if ((*(uint *)(lVar10 + 0x70) >> 3 & 1) == 0) {
      FUN_ffffff80080d5af8
                (s_trigger_ffffff8008790b08,0x1a4,*(undefined8 *)(param_2 + 0x20),param_2,
                 &DAT_ffffff80086a4e50);
    }
    FUN_ffffff80080d5af8
              (s_unknown_invalid_format_ffffff80087a0940 + 0x10,0x124,
               *(undefined8 *)(param_2 + 0x20),lVar10,&DAT_ffffff80086a4b80);
    uVar11 = 0;
  }
  return uVar11;
}

