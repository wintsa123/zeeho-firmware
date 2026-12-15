// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff8008100528
// address: 0xffffff8008100528
// body: available
// range: 0xffffff8008100528-0xffffff800810059f inclusive
// range: 0xffffff8008100640-0xffffff8008100823 inclusive
// range: 0xffffff8008100828-0xffffff8008100b83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff8008100528(long param_1,uint *param_2)

{
  int *piVar1;
  long *plVar2;
  ulong *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  undefined8 *puVar8;
  int iVar9;
  ulong *puVar10;
  uint uVar11;
  undefined8 uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  uint uVar19;
  
  FUN_ffffff8008014090();
  lVar17 = *(long *)(param_1 + 0xa0);
  uVar15 = *(ulong *)(param_2 + 2);
  plVar16 = *(long **)(lVar17 + 0xf0);
  lVar14 = *plVar16;
  if (uVar15 < (ulong)((long)((*(long *)(lVar14 + 0x48) - 1U | 0xfff) + 1) >> 0xc)) {
    puVar10 = (ulong *)FUN_ffffff80080ffc18(plVar16,uVar15,0,0);
    if (puVar10 == (ulong *)0x0) {
      puVar8 = (undefined8 *)sp_el0;
      *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
      lVar18 = tpidr_el1;
      plVar2 = (long *)(&DAT_ffffff8008981078 + lVar18);
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar6) {
          *plVar2 = *plVar2 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      iVar9 = *(int *)(puVar8 + 2);
      *(int *)(puVar8 + 2) = iVar9 + -1;
      if ((iVar9 + -1 == 0) && (((uint)*puVar8 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      uVar11 = (uint)*(undefined8 *)(param_1 + 0x50);
      if (((uVar11 >> 0x10 & 1) == 0) &&
         (uVar13 = (ulong)*(uint *)(lVar17 + 0xb0), *(uint *)(lVar17 + 0xb0) != 0)) {
        uVar19 = *param_2;
        uVar12 = *(undefined8 *)(lVar17 + 0xf0);
        if ((uVar11 >> 0xf & 1) != 0) {
          lVar18 = 0;
          if ((uVar19 & 0xc) == 4) {
            lVar18 = FUN_ffffff80081004d0(param_1 + 0x40,param_1 + 0xa0);
            uVar13 = (ulong)*(uint *)(lVar17 + 0xb0);
          }
          uVar11 = 4;
          FUN_ffffff800810ee20(uVar12,lVar17 + 0xa0,lVar17,uVar15,uVar13);
          goto LAB_ffffff8008100918;
        }
        if ((*(uint *)(lVar17 + 0xb4) < 1000) &&
           (uVar11 = *(uint *)(lVar17 + 0xb4) + 1, *(uint *)(lVar17 + 0xb4) = uVar11, uVar11 < 0x65)
           ) {
          lVar18 = 0;
          if ((uVar19 & 0xc) == 4) {
            lVar18 = FUN_ffffff80081004d0(param_1 + 0x40,param_1 + 0xa0);
            uVar13 = (ulong)*(uint *)(lVar17 + 0xb0);
          }
          lVar7 = uVar15 - (uVar13 >> 1);
          if (lVar7 < 0) {
            lVar7 = 0;
          }
          *(long *)(lVar17 + 0xa0) = lVar7;
          *(int *)(lVar17 + 0xa8) = (int)uVar13;
          *(int *)(lVar17 + 0xac) = (int)(uVar13 >> 2);
          uVar11 = 4;
          FUN_ffffff800810e698(uVar12,lVar17,lVar7,uVar13,uVar13 >> 2);
          goto LAB_ffffff8008100918;
        }
      }
      uVar11 = 4;
      goto LAB_ffffff8008100a30;
    }
    uVar19 = *param_2;
    if (((uVar19 >> 5 & 1) == 0) &&
       (uVar12 = *(undefined8 *)(lVar17 + 0xf0),
       ((uint)*(undefined8 *)(param_1 + 0x50) >> 0x10 & 1) == 0)) {
      if (*(int *)(lVar17 + 0xb4) != 0) {
        *(int *)(lVar17 + 0xb4) = *(int *)(lVar17 + 0xb4) + -1;
      }
      if (((uint)*puVar10 >> 0x13 & 1) == 0) {
        lVar18 = 0;
        uVar11 = 0;
        uVar19 = *param_2;
      }
      else {
        lVar18 = 0;
        if ((uVar19 & 0xc) == 4) {
          lVar18 = FUN_ffffff80081004d0(param_1 + 0x40,param_1 + 0xa0);
        }
        uVar11 = 0;
        FUN_ffffff800810ec08
                  (uVar12,lVar17 + 0xa0,lVar17,puVar10,uVar15,*(undefined4 *)(lVar17 + 0xb0));
        uVar19 = *param_2;
      }
    }
    else {
      lVar18 = 0;
      uVar11 = 0;
    }
LAB_ffffff8008100670:
    puVar3 = puVar10;
    if ((puVar10[4] & 1) != 0) {
      puVar3 = (ulong *)(puVar10[4] - 1);
    }
    iVar9 = FUN_ffffff800826f530(0,puVar3);
    if (iVar9 == 0) goto LAB_ffffff800810068c;
    if ((uVar19 >> 3 & 1) != 0) {
      if (puVar10 != (ulong *)0x0) {
LAB_ffffff800810079c:
        if ((puVar10[4] & 1) != 0) {
          puVar10 = (ulong *)(puVar10[4] - 1);
        }
        piVar1 = (int *)((long)puVar10 + 0x1c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar9 = *piVar1;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = iVar9 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar9 + -1 == 0) {
          FUN_ffffff8008110880();
        }
      }
      if (lVar18 != 0) {
LAB_ffffff80081007d0:
        FUN_ffffff800815d7d8(lVar18);
      }
LAB_ffffff80081007dc:
      return uVar11 | 0x400;
    }
    if ((lVar18 == 0) && ((uVar19 & 0xc) == 4)) {
      lVar18 = FUN_ffffff80081004d0(param_1 + 0x40,param_1 + 0xa0);
    }
    if ((uVar19 >> 4 & 1) != 0) {
      iVar9 = FUN_ffffff80080fe850();
      if (iVar9 == 0) goto LAB_ffffff800810068c;
      if (lVar18 == 0) {
        FUN_ffffff8008071a08(*(long *)(param_1 + 0x40) + 0x68);
        if (puVar10 != (ulong *)0x0) goto LAB_ffffff800810079c;
        goto LAB_ffffff80081007dc;
      }
joined_r0xffffff8008100958:
      if (puVar10 != (ulong *)0x0) goto LAB_ffffff800810079c;
      goto LAB_ffffff80081007d0;
    }
    FUN_ffffff80080fe6a0(puVar10);
LAB_ffffff800810068c:
    if (plVar16 == (long *)puVar10[1]) {
      puVar3 = puVar10;
      if ((puVar10[4] & 1) != 0) {
        puVar3 = (ulong *)(puVar10[4] - 1);
      }
      if (((uint)*puVar3 >> 3 & 1) != 0) {
        DataMemoryBarrier(2,1);
        if (lVar18 != 0) {
          FUN_ffffff80080fe170(puVar10);
          goto joined_r0xffffff8008100958;
        }
        if (uVar15 < (ulong)((long)((*(long *)(lVar14 + 0x48) - 1U | 0xfff) + 1) >> 0xc)) {
          *(ulong **)(param_2 + 8) = puVar10;
          return uVar11 | 0x200;
        }
        FUN_ffffff80080fe170(puVar10);
        if ((puVar10[4] & 1) != 0) {
          puVar10 = (ulong *)(puVar10[4] - 1);
        }
        piVar1 = (int *)((long)puVar10 + 0x1c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar9 = *piVar1;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = iVar9 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar9 + -1 == 0) {
          FUN_ffffff8008110880();
        }
        goto LAB_ffffff8008100580;
      }
      FUN_ffffff800826f450(8,puVar10);
      if (lVar18 != 0) {
        iVar9 = (**(code **)(plVar16[0xd] + 8))(lVar17,puVar10);
        if (iVar9 == 0) goto LAB_ffffff80081006d8;
        goto joined_r0xffffff8008100958;
      }
      if ((*param_2 & 0xc) == 4) {
        lVar18 = FUN_ffffff80081004d0(param_1 + 0x40,param_1 + 0xa0);
        iVar9 = (**(code **)(plVar16[0xd] + 8))(lVar17,puVar10);
        if (iVar9 == 0) goto LAB_ffffff80081006d8;
LAB_ffffff800810072c:
        if (lVar18 != 0) goto joined_r0xffffff8008100958;
      }
      else {
        iVar9 = (**(code **)(plVar16[0xd] + 8))(lVar17,puVar10);
        if (iVar9 == 0) {
LAB_ffffff80081006d8:
          puVar3 = puVar10;
          if ((puVar10[4] & 1) != 0) {
            puVar3 = (ulong *)(puVar10[4] - 1);
          }
          if ((*puVar3 & 1) != 0) {
            puVar3 = puVar10;
            if ((puVar10[4] & 1) != 0) {
              puVar3 = (ulong *)(puVar10[4] - 1);
            }
            FUN_ffffff80080fe308(puVar3,0);
          }
          iVar9 = -5;
          puVar3 = puVar10;
          if ((puVar10[4] & 1) != 0) {
            puVar3 = (ulong *)(puVar10[4] - 1);
          }
          if (((uint)*puVar3 >> 3 & 1) != 0) {
            DataMemoryBarrier(2,1);
            iVar9 = 0;
          }
          goto LAB_ffffff800810072c;
        }
      }
      if ((puVar10[4] & 1) != 0) {
        puVar10 = (ulong *)(puVar10[4] - 1);
      }
      piVar1 = (int *)((long)puVar10 + 0x1c);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar4 = *piVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = iVar4 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar4 + -1 == 0) {
        FUN_ffffff8008110880();
      }
      if (iVar9 != 0 && iVar9 != 0x80001) {
        *(uint *)(lVar17 + 0xb0) = *(uint *)(lVar17 + 0xb0) >> 2;
        return 2;
      }
LAB_ffffff8008100a30:
      puVar10 = (ulong *)FUN_ffffff80080ffc18(plVar16,uVar15,0x44,param_2[1]);
      if (puVar10 != (ulong *)0x0) goto code_r0xffffff8008100a4c;
      goto LAB_ffffff8008100a6c;
    }
    FUN_ffffff80080fe170(puVar10);
    if ((puVar10[4] & 1) != 0) {
      puVar10 = (ulong *)(puVar10[4] - 1);
    }
    piVar1 = (int *)((long)puVar10 + 0x1c);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar9 = *piVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = iVar9 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar9 + -1 == 0) {
      FUN_ffffff8008110880();
    }
LAB_ffffff8008100918:
    puVar10 = (ulong *)FUN_ffffff80080ffc18(plVar16,uVar15,0x44,param_2[1]);
    if (puVar10 != (ulong *)0x0) {
      uVar19 = *param_2;
      goto LAB_ffffff8008100670;
    }
    if (lVar18 != 0) goto LAB_ffffff80081007d0;
LAB_ffffff8008100a6c:
    uVar11 = 1;
  }
  else {
LAB_ffffff8008100580:
    uVar11 = 2;
  }
  return uVar11;
code_r0xffffff8008100a4c:
  lVar18 = 0;
  uVar19 = *param_2;
  goto LAB_ffffff8008100670;
}

