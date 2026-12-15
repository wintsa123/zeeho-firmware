// 功能：功能未能确认；可见将 0 写入 plVar12 偏移 1 处的操作。
// rea decompile_all
// name: FUN_ffffff80081d2538
// address: 0xffffff80081d2538
// body: available
// range: 0xffffff80081d2538-0xffffff80081d2703 inclusive
// range: 0xffffff80081d2708-0xffffff80081d296b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081d2538(long *param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  long *plVar17;
  long lVar18;
  long *plVar19;
  long *plVar20;
  
  FUN_ffffff8008014090();
  if (*(long *)(*param_1 + 0x18) == -0x7ff7544c60) {
    iVar7 = -0x1e;
  }
  else {
    if (*param_2 == -0x7ff7544c60) {
      if (param_1[10] != 0) {
        return -0x16;
      }
      *(undefined8 *)(*param_1 + 0x18) = 0xffffff8008abb3a0;
    }
    *(int *)(param_1 + 2) = (int)param_1[2] + 1;
    param_2[7] = (long)param_1;
    if ((((undefined *)param_2[6] != &DAT_ffffff80089ec170) &&
        (uVar11 = FUN_ffffff80081d2158(&DAT_ffffff80089ec170,param_1,param_1[7]),
        uVar11 < 0xfffffffffffff001)) &&
       (cVar6 = FUN_ffffff80081d2068(uVar11,*param_2,param_2[5]), cVar6 == '\0')) {
      *(int *)(uVar11 + 0x10) = *(int *)(uVar11 + 0x10) + 1;
      FUN_ffffff8008683fb8(0xffffff8008abb398);
      plVar17 = (long *)*param_2;
      lVar15 = param_2[5];
      lVar14 = *plVar17;
      if (lVar14 == 0) {
        lVar14 = 0x90;
        lVar18 = 0;
        iVar7 = 0;
      }
      else {
        iVar9 = 0;
        plVar12 = plVar17;
        iVar8 = 0;
        while( true ) {
          iVar7 = iVar8 + 1;
          iVar10 = FUN_ffffff8008270990(lVar14);
          iVar9 = iVar9 + 1 + iVar10;
          plVar12 = plVar12 + 8;
          lVar14 = *plVar12;
          if (lVar14 == 0) break;
          iVar8 = iVar7;
        }
        lVar18 = (long)iVar7;
        lVar14 = (long)iVar9 + 0x50 + (lVar18 + (long)(iVar8 + 2) * 2) * 0x20;
      }
      plVar12 = (long *)FUN_ffffff8008150d68(lVar14,0x24080c0);
      if (plVar12 == (long *)0x0) {
        iVar7 = -0xc;
        FUN_ffffff8008683b40(0xffffff8008abb398);
LAB_ffffff80081d2934:
        FUN_ffffff80081d2238(uVar11);
LAB_ffffff80081d28d8:
        if (*param_2 == -0x7ff7544c60) {
          *(undefined8 *)(*param_1 + 0x18) = 0;
        }
        param_2[7] = 0;
        FUN_ffffff80081d2238(param_1);
        return iVar7;
      }
      plVar20 = plVar12 + 10;
      plVar19 = plVar20 + lVar18 * 4;
      plVar1 = plVar19 + (lVar18 + 1) * 8;
      lVar14 = *plVar17;
      plVar2 = plVar19;
      while (lVar14 != 0) {
        iVar9 = FUN_ffffff8008270990(lVar14);
        FUN_ffffff8008270300(plVar1,lVar14,(long)(iVar9 + 1));
        *(undefined2 *)((long)plVar2 + 0x14) = 0xa1ff;
        *plVar2 = (long)plVar1;
        plVar2[1] = lVar15;
        plVar1 = (long *)((long)plVar1 + (long)(iVar9 + 1));
        plVar17 = plVar17 + 8;
        plVar2 = plVar2 + 8;
        lVar14 = *plVar17;
      }
      lVar15 = *(long *)(uVar11 + 0x28);
      lVar14 = *(long *)(uVar11 + 0x30);
      *plVar12 = (long)plVar19;
      plVar12[5] = lVar15;
      plVar12[6] = lVar14;
      *(undefined4 *)(plVar12 + 1) = 0;
      plVar12[3] = 0;
      plVar12[4] = (long)plVar19;
      plVar12[7] = 0;
      plVar12[8] = (long)plVar20;
      plVar12[9] = 0;
      *(undefined4 *)((long)plVar12 + 0xc) = 1;
      *(undefined4 *)(plVar12 + 2) = 1;
      lVar15 = *plVar19;
      while (lVar15 != 0) {
        plVar20[3] = (long)plVar12;
        plVar20 = plVar20 + 4;
        plVar19 = plVar19 + 8;
        lVar15 = *plVar19;
      }
      *(int *)(plVar12 + 2) = iVar7;
      FUN_ffffff8008683b40(0xffffff8008abb398);
      cVar6 = FUN_ffffff80081d2068(uVar11,*param_2,param_2[5]);
      if (cVar6 == '\0') {
        iVar7 = FUN_ffffff80081d2538(uVar11,plVar12);
        if (iVar7 != 0) {
          FUN_ffffff8008151e68(plVar12);
          goto LAB_ffffff80081d2934;
        }
      }
      else {
        FUN_ffffff8008151e68(plVar12);
      }
      FUN_ffffff80081d2238(uVar11);
    }
    plVar17 = (long *)*param_2;
    lVar15 = *plVar17;
    if (lVar15 != 0) {
      plVar12 = plVar17;
      do {
        lVar18 = param_2[8];
        plVar20 = (long *)(param_2[7] + 0x50);
        lVar13 = ((long)plVar12 - (long)plVar17 >> 6) * 0x20;
        iVar7 = FUN_ffffff8008270990(lVar15);
        lVar14 = lVar18 + lVar13;
        lVar5 = *plVar20;
        lVar4 = 0;
        while (lVar3 = lVar5, lVar3 != 0) {
          plVar20 = (long *)(lVar3 + 8);
          uVar16 = *(undefined8 *)
                    (**(long **)(lVar3 + 0x18) + (lVar3 - (*(long **)(lVar3 + 0x18))[8] >> 5) * 0x40
                    );
          iVar8 = FUN_ffffff8008270990(uVar16);
          iVar9 = iVar7;
          if (iVar8 < iVar7) {
            iVar9 = iVar8;
          }
          iVar9 = FUN_ffffff8008270110(lVar15,uVar16,(long)iVar9);
          if (iVar9 == 0) {
            if (iVar7 - iVar8 < 0) goto LAB_ffffff80081d2844;
            if (iVar7 == iVar8) {
              iVar7 = -0x11;
              FUN_ffffff80080fcfec(&DAT_ffffff800879b730);
              FUN_ffffff80081d1eb0(param_2[7],*(undefined8 *)(param_2[7] + 0x38));
              FUN_ffffff80080fcfec(&DAT_ffffff800879b728,*plVar12);
              FUN_ffffff80081d18b0(param_2);
              FUN_ffffff80081d2420(param_2);
              goto LAB_ffffff80081d28d8;
            }
          }
          else if (iVar9 < 0) {
LAB_ffffff80081d2844:
            plVar20 = (long *)(lVar3 + 0x10);
          }
          lVar4 = lVar3;
          lVar5 = *plVar20;
        }
        *(long *)(lVar18 + lVar13) = lVar4;
        *(undefined8 *)(lVar14 + 8) = 0;
        *(undefined8 *)(lVar14 + 0x10) = 0;
        *plVar20 = lVar14;
        FUN_ffffff8008277498(lVar14,param_2[7] + 0x50);
        plVar12 = plVar12 + 8;
        lVar15 = *plVar12;
        if (lVar15 == 0) break;
        plVar17 = (long *)*param_2;
      } while( true );
    }
    iVar7 = 0;
  }
  return iVar7;
}

