// 功能：功能未能确认；可见触发软件断点、计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff8008367488
// address: 0xffffff8008367488
// body: available
// range: 0xffffff8008367488-0xffffff8008367533 inclusive
// range: 0xffffff8008367538-0xffffff80083677e7 inclusive
// range: 0xffffff8008367888-0xffffff80083678a3 inclusive
// range: 0xffffff80083678a8-0xffffff80083678eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008367488(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 ******ppppppuVar2;
  long *plVar3;
  undefined8 ******ppppppuVar4;
  code *pcVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  int iVar11;
  long lVar12;
  undefined8 *******pppppppuVar13;
  int *piVar14;
  undefined8 *******local_10;
  undefined8 *******local_8;
  
  FUN_ffffff8008014090();
  plVar7 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x20);
  if (plVar7 == (long *)0x0) {
    return -0xc;
  }
  puVar1 = (undefined8 *)(param_2 + 0x10);
  plVar7[2] = param_2;
  iVar6 = FUN_ffffff80081da730(puVar1,param_1,s_iommu_group_ffffff80087b7980);
  if (iVar6 != 0) goto LAB_ffffff800836763c;
  iVar11 = 0;
  lVar8 = FUN_ffffff800827e740
                    (0x24000c0,s__02i__02i___s____s_ffffff80087de168 + 0x10,
                     *(undefined8 *)(param_2 + 0x10));
  plVar7[3] = lVar8;
  if (lVar8 == 0) {
LAB_ffffff80083678e4:
    iVar6 = -0xc;
  }
  else {
    while (iVar6 = FUN_ffffff80081da7e0(*(undefined8 *)(param_1 + 0x40),puVar1,lVar8), iVar6 != 0) {
      if ((iVar6 == -0x11 && iVar11 < 0) != (iVar6 != -0x11)) goto LAB_ffffff8008367624;
      FUN_ffffff8008151e68(plVar7[3]);
      lVar8 = FUN_ffffff800827e740(0x24000c0,s__s__d_ffffff80087b79e8,*puVar1,iVar11);
      plVar7[3] = lVar8;
      if (lVar8 == 0) goto LAB_ffffff80083678e4;
      iVar11 = iVar11 + 1;
    }
    FUN_ffffff8008274070(*(undefined8 *)(param_1 + 0x40));
    *(long *)(param_2 + 0x298) = param_1;
    piVar14 = *(int **)(param_1 + 0xd0);
    if ((piVar14 != (int *)0x0) && (*piVar14 == 3)) {
      uVar9 = *(ulong *)(piVar14 + 4);
      if (uVar9 == 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80083678dc);
        (*pcVar5)();
      }
      uVar9 = (uVar9 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar9 & 0x5555555555555555) << 1;
      uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
      uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
      uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
      local_10 = &local_10;
      lVar12 = 1L << (LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20) & 0x3fU);
      lVar8 = *(long *)(*(long *)(param_2 + 0x88) + 0x88);
      local_8 = local_10;
      if (lVar8 != 0) {
        if (*(code **)(lVar8 + 0x70) != (code *)0x0) {
          (**(code **)(lVar8 + 0x70))(param_2,&local_10);
          if ((undefined8 ********)local_10 != &local_10) {
            pppppppuVar13 = local_10;
            do {
              if (*(code **)(*(long *)(piVar14 + 2) + 0x80) != (code *)0x0) {
                (**(code **)(*(long *)(piVar14 + 2) + 0x80))(param_2,piVar14,pppppppuVar13);
              }
              ppppppuVar2 = pppppppuVar13[2];
              ppppppuVar4 = pppppppuVar13[3];
              for (uVar9 = (long)ppppppuVar2 + lVar12 + -1 & -lVar12;
                  uVar9 < (ulong)((long)ppppppuVar2 + (long)ppppppuVar4 + lVar12 + -1 & -lVar12);
                  uVar9 = uVar9 + lVar12) {
                if (((*(code **)(*(long *)(piVar14 + 2) + 0x40) == (code *)0x0) ||
                    (lVar8 = (**(code **)(*(long *)(piVar14 + 2) + 0x40))(piVar14,uVar9), lVar8 == 0
                    )) && (iVar6 = FUN_ffffff8008366ec0
                                             (piVar14,uVar9,uVar9,lVar12,
                                              *(undefined4 *)(pppppppuVar13 + 4)), iVar6 != 0))
                goto LAB_ffffff80083677c4;
              }
              pppppppuVar13 = (undefined8 *******)*pppppppuVar13;
            } while ((undefined8 ********)pppppppuVar13 != &local_10);
          }
LAB_ffffff80083677c4:
          lVar8 = *(long *)(*(long *)(param_2 + 0x88) + 0x88);
          if (lVar8 == 0) goto LAB_ffffff80083675a8;
        }
        if (*(code **)(lVar8 + 0x78) != (code *)0x0) {
          (**(code **)(lVar8 + 0x78))(param_2,&local_10);
        }
      }
    }
LAB_ffffff80083675a8:
    lVar8 = param_1 + 0x58;
    FUN_ffffff8008681820(lVar8);
    puVar10 = *(undefined8 **)(param_1 + 0x50);
    *(long **)(param_1 + 0x50) = plVar7;
    *plVar7 = param_1 + 0x48;
    plVar7[1] = (long)puVar10;
    *puVar10 = plVar7;
    if (*(long *)(param_1 + 0xd8) == 0) {
      FUN_ffffff8008681908(lVar8);
LAB_ffffff8008367688:
      FUN_ffffff8008045050(param_1 + 0x80,1,param_2);
      lVar8 = *(long *)(param_2 + 0x50);
      if (lVar8 == 0) {
        lVar8 = *(long *)(param_2 + 0x10);
      }
      FUN_ffffff80080fcfec(&DAT_ffffff80087b79f0,lVar8,*(undefined4 *)(param_1 + 200));
      return 0;
    }
    iVar6 = FUN_ffffff8008366388(*(long *)(param_1 + 0xd8),param_2);
    FUN_ffffff8008681908(lVar8);
    if (iVar6 == 0) goto LAB_ffffff8008367688;
    FUN_ffffff8008681820(lVar8);
    lVar12 = *plVar7;
    plVar3 = (long *)plVar7[1];
    *(long **)(lVar12 + 8) = plVar3;
    *plVar3 = lVar12;
    *plVar7 = (long)&DAT_dead000000000100;
    plVar7[1] = (long)&DAT_dead000000000200;
    FUN_ffffff8008681908(lVar8);
    *(undefined8 *)(param_2 + 0x298) = 0;
    FUN_ffffff8008273d80(*(undefined8 *)(param_1 + 0x40));
LAB_ffffff8008367624:
    FUN_ffffff8008151e68(plVar7[3]);
  }
  FUN_ffffff80081da4f0(puVar1,s_iommu_group_ffffff80087b7980);
LAB_ffffff800836763c:
  FUN_ffffff8008151e68(plVar7);
  lVar8 = *(long *)(param_2 + 0x50);
  if (lVar8 == 0) {
    lVar8 = *(long *)(param_2 + 0x10);
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087b7a18,lVar8,*(undefined4 *)(param_1 + 200),iVar6);
  return iVar6;
}

