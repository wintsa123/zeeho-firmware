// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008101ee0
// address: 0xffffff8008101ee0
// body: available
// range: 0xffffff8008101ee0-0xffffff8008102193 inclusive
// range: 0xffffff8008102198-0xffffff8008102423 inclusive
// range: 0xffffff8008102428-0xffffff800810244b inclusive
// range: 0xffffff8008102450-0xffffff8008102473 inclusive
// range: 0xffffff8008102478-0xffffff8008102483 inclusive
// range: 0xffffff8008102488-0xffffff80081024c3 inclusive
// range: 0xffffff80081024c8-0xffffff80081024eb inclusive
// range: 0xffffff80081024f0-0xffffff8008102503 inclusive
// range: 0xffffff8008102508-0xffffff80081025d3 inclusive
// range: 0xffffff80081025d8-0xffffff80081025eb inclusive
// range: 0xffffff80081025f0-0xffffff800810266b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008101ee0(long *param_1,uint *param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  ulong *puVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *puVar9;
  undefined8 uVar10;
  ulong *puVar11;
  ulong uVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  uint local_44;
  ulong local_40;
  ulong local_38;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  uVar13 = *(ulong *)(param_2 + 4);
  if (uVar13 != 0) {
    lVar16 = *param_1;
    if ((*(uint *)(param_1 + 4) >> 2 & 1) == 0) {
      uVar17 = param_1[1];
      lVar15 = 0;
    }
    else {
      plVar14 = *(long **)(lVar16 + 0xf0);
      local_8 = *(undefined8 *)(param_2 + 8);
      local_28 = *(undefined8 *)param_2;
      uStack_20 = *(undefined8 *)(param_2 + 2);
      local_18 = *(undefined8 *)(param_2 + 4);
      uStack_10 = *(undefined8 *)(param_2 + 6);
      lVar18 = *(long *)(*plVar14 + 0x48);
      iVar6 = FUN_ffffff8008101728(plVar14,param_1[1],(uVar13 - 1) + param_1[1]);
      if ((long)iVar6 < 0) {
        return (long)iVar6;
      }
      if ((*(uint *)(lVar16 + 0x40) >> 0x12 & 1) == 0) {
        FUN_ffffff800817b120(lVar16 + 0x10);
      }
      lVar15 = (**(code **)(plVar14[0xd] + 0x58))(param_1,&local_28);
      if (lVar15 < 0) {
        return lVar15;
      }
      param_1[1] = param_1[1] + lVar15;
      FUN_ffffff8008281928(param_2,lVar15);
      uVar13 = *(ulong *)(param_2 + 4);
      if (uVar13 == 0) {
        return lVar15;
      }
      uVar17 = param_1[1];
      if (lVar18 <= (long)uVar17) {
        return lVar15;
      }
    }
    plVar14 = *(long **)(lVar16 + 0xf0);
    lVar18 = *plVar14;
    uVar7 = *(ulong *)(*(long *)(lVar18 + 0x28) + 0x20);
    if ((long)uVar17 < (long)uVar7) {
      if (uVar7 < uVar13) {
        *(ulong *)(param_2 + 4) = uVar7;
        uVar17 = param_1[1];
        uVar13 = uVar7;
      }
      local_38 = uVar17 & 0xfff;
      uVar7 = uVar13 + 0xfff + uVar17 >> 0xc;
      local_44 = (uint)*(long *)(lVar16 + 0xb8) & 0xfff;
      uVar13 = (long)uVar17 >> 0xc;
      local_40 = *(long *)(lVar16 + 0xb8) >> 0xc;
LAB_ffffff8008101f94:
      do {
        uVar17 = uVar13;
        puVar5 = (ulong *)sp_el0;
LAB_ffffff8008101f98:
        uVar8 = *puVar5;
joined_r0xffffff8008101f9c:
        uVar13 = uVar17;
        if (((uVar8 & 1) != 0) && (((uint)puVar5[0xc9] >> 8 & 1) != 0)) {
          iVar6 = -4;
          goto LAB_ffffff80081023d4;
        }
        puVar9 = (ulong *)FUN_ffffff80080ffc18(plVar14,uVar17,0,0);
        if (puVar9 == (ulong *)0x0) {
          FUN_ffffff800810ee20(plVar14,lVar16 + 0xa0,lVar16,uVar17,uVar7 - uVar17);
          puVar9 = (ulong *)FUN_ffffff80080ffc18(plVar14,uVar17,0,0);
          if (puVar9 != (ulong *)0x0) goto LAB_ffffff8008101fbc;
          puVar9 = (ulong *)FUN_ffffff8008108e18
                                      (*(uint *)((long)plVar14 + 0x7c) | 0x100,0,
                                       &DAT_ffffff8008a86a00,0);
          if (puVar9 == (ulong *)0x0) {
            iVar6 = -0xc;
            goto LAB_ffffff80081023d4;
          }
          iVar6 = FUN_ffffff80080ffb00
                            (puVar9,plVar14,uVar17,*(uint *)((long)plVar14 + 0x7c) & 0x24000c0);
          if (iVar6 == 0) {
LAB_ffffff80081022b0:
            FUN_ffffff800826f450(8,puVar9);
            uVar10 = (**(code **)(plVar14[0xd] + 8))(lVar16,puVar9);
            iVar6 = (int)uVar10;
            if (iVar6 != 0) {
              if (iVar6 != 0x80001) goto LAB_ffffff80081023a4;
LAB_ffffff800810232c:
              if ((puVar9[4] & 1) != 0) {
                puVar9 = (ulong *)(puVar9[4] - 1);
              }
              piVar1 = (int *)((long)puVar9 + 0x1c);
              Hint_Prefetch(piVar1,2,0,1);
              do {
                iVar6 = *piVar1;
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar3) {
                  *piVar1 = iVar6 + -1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              DataMemoryBarrier(2,3);
              if (iVar6 + -1 != 0) goto LAB_ffffff8008101f98;
              FUN_ffffff8008110880();
              uVar8 = *puVar5;
              goto joined_r0xffffff8008101f9c;
            }
            puVar11 = puVar9;
            if ((puVar9[4] & 1) != 0) {
              puVar11 = (ulong *)(puVar9[4] - 1);
            }
            if (((uint)*puVar11 >> 3 & 1) != 0) goto LAB_ffffff8008102198;
            puVar11 = puVar9;
            if ((puVar9[4] & 1) != 0) {
              puVar11 = (ulong *)(puVar9[4] - 1);
            }
            iVar6 = FUN_ffffff800826f530(uVar10,puVar11);
            if ((iVar6 == 0) || (iVar6 = FUN_ffffff80080fe850(puVar9), iVar6 == 0)) {
              if ((puVar9[4] & 1) == 0) {
                puVar11 = puVar9;
              }
              else {
                puVar11 = (ulong *)(puVar9[4] - 1);
              }
              if (((uint)*puVar11 >> 3 & 1) != 0) {
LAB_ffffff80081020a4:
                DataMemoryBarrier(2,1);
                FUN_ffffff80080fe170(puVar9);
                uVar8 = *(long *)(lVar18 + 0x48) - 1;
                uVar12 = (long)uVar8 >> 0xc;
                if (*(long *)(lVar18 + 0x48) != 0 && uVar17 <= uVar12) goto LAB_ffffff80081020c8;
                goto LAB_ffffff80081021b4;
              }
              if (puVar9[1] == 0) {
                FUN_ffffff80080fe170(puVar9);
                goto LAB_ffffff800810232c;
              }
              FUN_ffffff80080fe170(puVar9);
              iVar6 = -5;
              *(uint *)(lVar16 + 0xb0) = *(uint *)(lVar16 + 0xb0) >> 2;
            }
            goto LAB_ffffff80081023a4;
          }
          if ((puVar9[4] & 1) != 0) {
            puVar9 = (ulong *)(puVar9[4] - 1);
          }
          piVar1 = (int *)((long)puVar9 + 0x1c);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar4 = *piVar1;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = iVar4 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar4 + -1 == 0) {
            FUN_ffffff8008110880();
          }
          if (iVar6 != -0x11) goto LAB_ffffff80081023d4;
          goto LAB_ffffff8008101f98;
        }
LAB_ffffff8008101fbc:
        if (((uint)*puVar9 >> 0x13 & 1) != 0) {
          FUN_ffffff800810ec08(plVar14,lVar16 + 0xa0,lVar16,puVar9,uVar17,uVar7 - uVar17);
        }
        puVar11 = puVar9;
        if ((puVar9[4] & 1) != 0) {
          puVar11 = (ulong *)(puVar9[4] - 1);
        }
        if (((uint)*puVar11 >> 3 & 1) == 0) {
          if ((puVar9[4] & 1) == 0) {
            puVar11 = puVar9;
          }
          else {
            puVar11 = (ulong *)(puVar9[4] - 1);
          }
          if ((*puVar11 & 1) != 0) {
            puVar11 = puVar9;
            if ((puVar9[4] & 1) != 0) {
              puVar11 = (ulong *)(puVar9[4] - 1);
            }
            iVar6 = FUN_ffffff8008101cf0(puVar11,0);
            if (iVar6 == 0) goto LAB_ffffff8008102010;
LAB_ffffff80081023a4:
            if ((puVar9[4] & 1) != 0) {
              puVar9 = (ulong *)(puVar9[4] - 1);
            }
            piVar1 = (int *)((long)puVar9 + 0x1c);
            Hint_Prefetch(piVar1,2,0,1);
            do {
              iVar4 = *piVar1 + -1;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar3) {
                *piVar1 = iVar4;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            DataMemoryBarrier(2,3);
            goto joined_r0xffffff80081023d0;
          }
LAB_ffffff8008102010:
          if ((puVar9[4] & 1) == 0) {
            puVar11 = puVar9;
          }
          else {
            puVar11 = (ulong *)(puVar9[4] - 1);
          }
          if (((uint)*puVar11 >> 3 & 1) != 0) goto LAB_ffffff8008102198;
          if (((*(int *)(lVar18 + 0x88) != 0xc) && (*(long *)(plVar14[0xd] + 0x80) != 0)) &&
             ((*param_2 >> 3 & 1) == 0)) {
            puVar11 = puVar9;
            if ((puVar9[4] & 1) != 0) {
              puVar11 = (ulong *)(puVar9[4] - 1);
            }
            iVar6 = FUN_ffffff800826f530(0,puVar11);
            if (iVar6 != 0) goto LAB_ffffff8008102378;
            if (puVar9[1] == 0) goto LAB_ffffff8008102488;
            iVar6 = (**(code **)(plVar14[0xd] + 0x80))(puVar9,local_38,*(undefined8 *)(param_2 + 4))
            ;
            if (iVar6 == 0) goto LAB_ffffff8008102084;
            FUN_ffffff80080fe170(puVar9);
            goto LAB_ffffff800810219c;
          }
LAB_ffffff8008102378:
          puVar11 = puVar9;
          if ((puVar9[4] & 1) != 0) {
            puVar11 = (ulong *)(puVar9[4] - 1);
          }
          iVar6 = FUN_ffffff800826f530(0,puVar11);
          if ((iVar6 != 0) && (iVar6 = FUN_ffffff80080fe850(puVar9), iVar6 != 0))
          goto LAB_ffffff80081023a4;
LAB_ffffff8008102084:
          if (puVar9[1] != 0) {
            puVar11 = puVar9;
            if ((puVar9[4] & 1) != 0) {
              puVar11 = (ulong *)(puVar9[4] - 1);
            }
            if (((uint)*puVar11 >> 3 & 1) == 0) goto LAB_ffffff80081022b0;
            goto LAB_ffffff80081020a4;
          }
LAB_ffffff8008102488:
          FUN_ffffff80080fe170(puVar9);
          if ((puVar9[4] & 1) != 0) {
            puVar9 = (ulong *)(puVar9[4] - 1);
          }
          piVar1 = (int *)((long)puVar9 + 0x1c);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar6 = *piVar1;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = iVar6 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar6 + -1 == 0) {
            FUN_ffffff8008110880();
          }
          goto LAB_ffffff8008101f94;
        }
LAB_ffffff8008102198:
        DataMemoryBarrier(2,1);
LAB_ffffff800810219c:
        uVar8 = *(long *)(lVar18 + 0x48) - 1;
        uVar12 = (long)uVar8 >> 0xc;
        if (!(*(long *)(lVar18 + 0x48) != 0 && uVar17 <= uVar12)) goto LAB_ffffff80081021b4;
LAB_ffffff80081020c8:
        uVar19 = 0x1000;
        if ((uVar17 == uVar12) && (uVar19 = (uVar8 & 0xfff) + 1, uVar19 <= local_38)) {
LAB_ffffff80081021b4:
          if ((puVar9[4] & 1) != 0) {
            puVar9 = (ulong *)(puVar9[4] - 1);
          }
          piVar1 = (int *)((long)puVar9 + 0x1c);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar4 = *piVar1 + -1;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = iVar4;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          DataMemoryBarrier(2,3);
          iVar6 = 0;
joined_r0xffffff80081023d0:
          if (iVar4 == 0) {
            FUN_ffffff8008110880();
          }
LAB_ffffff80081023d4:
          *(ulong *)(lVar16 + 0xb8) = (ulong)local_44 | local_40 << 0xc;
          param_1[1] = local_38 + uVar13 * 0x1000;
          if ((*(uint *)(lVar16 + 0x40) >> 0x12 & 1) == 0) {
            FUN_ffffff800817b120(lVar16 + 0x10);
          }
          lVar16 = (long)iVar6;
          if (lVar15 != 0) {
            lVar16 = lVar15;
          }
          return lVar16;
        }
        uVar19 = uVar19 - local_38;
        if (0 < *(int *)((long)plVar14 + 0x1c)) {
          FUN_ffffff800801a8c8(puVar9);
        }
        if ((uVar17 != local_40) || (local_38 != local_44)) {
          FUN_ffffff8008110be0(puVar9);
        }
        uVar8 = FUN_ffffff8008285088(puVar9,local_38,uVar19,param_2);
        uVar13 = local_38 + uVar8;
        local_38 = uVar13 & 0xfff;
        local_44 = (uint)local_38;
        if ((puVar9[4] & 1) != 0) {
          puVar9 = (ulong *)(puVar9[4] - 1);
        }
        uVar13 = uVar17 + (uVar13 >> 0xc);
        piVar1 = (int *)((long)puVar9 + 0x1c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar6 = *piVar1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = iVar6 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar6 + -1 == 0) {
          FUN_ffffff8008110880();
        }
        lVar15 = lVar15 + uVar8;
        local_40 = uVar17;
        if (*(long *)(param_2 + 4) == 0) {
          iVar6 = 0;
          goto LAB_ffffff80081023d4;
        }
        if (uVar8 < uVar19) {
          iVar6 = -0xe;
          goto LAB_ffffff80081023d4;
        }
      } while( true );
    }
  }
  return 0;
}

