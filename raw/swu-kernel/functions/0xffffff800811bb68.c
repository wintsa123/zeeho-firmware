// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff800811bb68
// address: 0xffffff800811bb68
// body: available
// range: 0xffffff800811bb68-0xffffff800811bf4b inclusive
// range: 0xffffff800811bf50-0xffffff800811bf73 inclusive
// range: 0xffffff800811bf78-0xffffff800811c00b inclusive
// range: 0xffffff800811c010-0xffffff800811c023 inclusive
// range: 0xffffff800811c028-0xffffff800811c093 inclusive
// range: 0xffffff800811c098-0xffffff800811c0cb inclusive
// range: 0xffffff800811c0d0-0xffffff800811c1d3 inclusive
// range: 0xffffff800811c1d8-0xffffff800811c1f3 inclusive
// range: 0xffffff800811c1f8-0xffffff800811c2cb inclusive
// range: 0xffffff800811c2d0-0xffffff800811c323 inclusive
// range: 0xffffff800811c328-0xffffff800811c40b inclusive
// range: 0xffffff800811c410-0xffffff800811c4f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800811bb68
              (long param_1,ulong param_2,ulong *param_3,uint param_4,uint param_5,
              undefined8 param_6,uint *param_7)

{
  int *piVar1;
  ulong *puVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  bool bVar6;
  code *pcVar7;
  bool bVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  long lVar13;
  ulong *puVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  long lVar19;
  ulong uVar20;
  undefined8 uVar21;
  ulong uVar22;
  ulong *local_8;
  
  lVar19 = param_1 + -0x58;
  FUN_ffffff8008014090();
  lVar16 = *(long *)(param_1 + 0x30);
  if (param_2 < 0x8000000000000) {
    lVar13 = param_2 << 0xc;
    if (param_4 - 2 < 2) {
      param_4 = 1;
    }
    bVar4 = false;
    bVar6 = false;
LAB_ffffff800811bc0c:
    puVar14 = (ulong *)FUN_ffffff80080feca0(lVar16,param_2);
    local_8 = puVar14;
    if (((uint)puVar14 >> 1 & 1) == 0) goto LAB_ffffff800811be30;
LAB_ffffff800811bc24:
    local_8 = (ulong *)0x0;
    uVar20 = (ulong)puVar14 >> 2;
    if ((1 < param_4) || (lVar13 < *(long *)(param_1 + 0x48))) {
      bVar8 = param_4 == 4;
LAB_ffffff800811bc3c:
      if (uVar20 == 0 && param_4 == 0) {
LAB_ffffff800811c074:
        *param_3 = 0;
        return 0;
      }
      if (uVar20 == 0) {
        plVar18 = *(long **)(*(long *)(param_1 + 0x28) + 0x458);
        if (((uint)*(undefined8 *)(param_1 + -0x50) >> 0x15 & 1) != 0) {
          lVar17 = sp_el0;
          uVar21 = *(undefined8 *)(lVar17 + 0x358);
          uVar12 = FUN_ffffff8008233258(uVar21,1);
          iVar10 = FUN_ffffff800811f2f8(uVar21,1,uVar12);
          if (iVar10 == 0) goto LAB_ffffff800811bd30;
LAB_ffffff800811c0c0:
          iVar10 = -0x1c;
LAB_ffffff800811c0c4:
          local_8 = (ulong *)0x0;
          goto LAB_ffffff800811bcd8;
        }
LAB_ffffff800811bd30:
        lVar17 = *plVar18;
        if (lVar17 != 0) {
          plVar18 = plVar18 + 1;
          iVar10 = FUN_ffffff80082963d0(plVar18,lVar17 + -1,DAT_ffffff80089beb90);
          if (0 < iVar10) {
            if (((uint)*(undefined8 *)(param_1 + -0x50) >> 0x15 & 1) != 0) {
              iVar10 = -0x1c;
              FUN_ffffff80082960c0(0xffffff8008ab1180,0xffffffffffffffff,DAT_ffffff80089e0568);
              goto LAB_ffffff800811c0c4;
            }
            goto LAB_ffffff800811c0c0;
          }
          FUN_ffffff80082960c0(plVar18,1,DAT_ffffff80089beb90);
        }
        puVar14 = (ulong *)FUN_ffffff800811af28(param_5);
        if (puVar14 == (ulong *)0x0) {
          plVar18 = *(long **)(*(long *)(param_1 + 0x28) + 0x458);
          if (*plVar18 != 0) {
            FUN_ffffff80082960c0(plVar18 + 1,0xffffffffffffffff,DAT_ffffff80089beb90);
          }
          iVar10 = -0xc;
          if (((uint)*(undefined8 *)(param_1 + -0x50) >> 0x15 & 1) != 0) {
            FUN_ffffff80082960c0(0xffffff8008ab1180,0xffffffffffffffff,DAT_ffffff80089e0568);
            local_8 = (ulong *)0x0;
            goto LAB_ffffff800811bcd8;
          }
          goto LAB_ffffff800811c0c4;
        }
        puVar2 = puVar14;
        if ((puVar14[4] & 1) != 0) {
          puVar2 = (ulong *)(puVar14[4] - 1);
        }
        *puVar2 = *puVar2 | 1;
        puVar2 = puVar14;
        if ((puVar14[4] & 1) != 0) {
          puVar2 = (ulong *)(puVar14[4] - 1);
        }
        *puVar2 = *puVar2 | 0x100000;
        if ((ulong *)0xfffffffffffff000 < puVar14) {
          iVar10 = (int)puVar14;
          local_8 = (ulong *)0x0;
          goto LAB_ffffff800811bcd8;
        }
        if (bVar8) {
          puVar2 = puVar14;
          if ((puVar14[4] & 1) != 0) {
            puVar2 = (ulong *)(puVar14[4] - 1);
          }
          *puVar2 = *puVar2 | 4;
        }
        uVar12 = 0;
        if (((uint)*puVar14 >> 0x10 & 1) != 0) {
          uVar12 = *(undefined4 *)((long)puVar14 + 0x6c);
        }
        local_8 = puVar14;
        iVar10 = FUN_ffffff8008276858(param_5 & 0x2493ee0,uVar12);
        if (iVar10 == 0) {
          iVar10 = FUN_ffffff800811b3e8(local_8,lVar16,param_2,0);
          puVar5 = (undefined8 *)sp_el0;
          iVar11 = *(int *)(puVar5 + 2);
          *(int *)(puVar5 + 2) = iVar11 + -1;
          if ((iVar11 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          if (iVar10 == 0) {
            FUN_ffffff8008110d90(local_8);
            FUN_ffffff8008683ba8(lVar19);
            iVar10 = 1;
            if (((uint)*local_8 >> 0x10 & 1) != 0) {
              iVar10 = 1 << (ulong)(*(uint *)((long)local_8 + 0x6c) & 0x1f);
            }
            lVar17 = 8;
            *(long *)(param_1 + -0x48) = *(long *)(param_1 + -0x48) + (long)iVar10;
            if (((uint)*local_8 >> 0x10 & 1) != 0) {
              lVar17 = 8L << ((ulong)*(uint *)((long)local_8 + 0x6c) & 0x3f);
            }
            *(long *)(param_1 + 0x90) = *(long *)(param_1 + 0x90) + lVar17;
            FUN_ffffff8008119098(param_1);
            FUN_ffffff8008684060(lVar19);
            if ((param_4 != 5) && (bVar6 = true, param_4 != 4)) goto LAB_ffffff800811bec4;
LAB_ffffff800811c188:
            *param_3 = (ulong)local_8;
            return 0;
          }
        }
        iVar11 = 1;
        if (((uint)*local_8 >> 0x10 & 1) != 0) {
          iVar11 = 1 << (ulong)(*(uint *)((long)local_8 + 0x6c) & 0x1f);
        }
        plVar18 = *(long **)(*(long *)(param_1 + 0x28) + 0x458);
        if (*plVar18 != 0) {
          FUN_ffffff80082960c0(plVar18 + 1,-(long)iVar11,DAT_ffffff80089beb90);
        }
        if (((uint)*(undefined8 *)(param_1 + -0x50) >> 0x15 & 1) != 0) {
          FUN_ffffff80082960c0(0xffffff8008ab1180,-(long)iVar11,DAT_ffffff80089e0568);
        }
LAB_ffffff800811bde4:
        if (local_8 == (ulong *)0x0) goto LAB_ffffff800811bcd8;
      }
      else {
        local_8 = (ulong *)FUN_ffffff8008146bd8(uVar20);
        if (local_8 == (ulong *)0x0) {
          if (param_7 != (uint *)0x0) {
            *param_7 = *param_7 | 4;
            puVar5 = (undefined8 *)sp_el0;
            *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
            lVar17 = tpidr_el1;
            plVar18 = (long *)(&DAT_ffffff8008981078 + lVar17);
            do {
              cVar3 = '\x01';
              bVar9 = (bool)ExclusiveMonitorPass(plVar18,0x10);
              if (bVar9) {
                *plVar18 = *plVar18 + 1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            iVar10 = *(int *)(puVar5 + 2);
            *(int *)(puVar5 + 2) = iVar10 + -1;
            if ((iVar10 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
              FUN_ffffff800867ff68();
            }
          }
          local_8 = (ulong *)FUN_ffffff8008119038(uVar20,param_5,lVar19,param_2);
          if (local_8 != (ulong *)0x0) goto LAB_ffffff800811bc60;
          iVar10 = -0xc;
LAB_ffffff800811c29c:
          FUN_ffffff8008086b80();
          uVar22 = FUN_ffffff8008276cf8(lVar16 + 8,param_2);
          FUN_ffffff8008086d88();
          if (uVar22 == (uVar20 << 2 | 2)) goto LAB_ffffff800811bde4;
        }
        else {
LAB_ffffff800811bc60:
          puVar2 = local_8;
          puVar14 = local_8;
          if ((local_8[4] & 1) != 0) {
            puVar14 = (ulong *)(local_8[4] - 1);
          }
          iVar10 = FUN_ffffff800826f530(0,puVar14);
          if (iVar10 != 0) {
            FUN_ffffff80080fe6a0(puVar2);
          }
          if ((((uint)*local_8 >> 0x11 & 1) != 0) && (uVar22 = local_8[6], uVar22 == uVar20)) {
            FUN_ffffff8008086b80();
            uVar15 = FUN_ffffff8008276cf8(lVar16 + 8,param_2);
            FUN_ffffff8008086d88();
            if (uVar15 == (uVar20 << 2 | 2)) {
              puVar14 = local_8;
              if ((local_8[4] & 1) != 0) {
                puVar14 = (ulong *)(local_8[4] - 1);
              }
              if (((uint)*puVar14 >> 3 & 1) == 0) {
                iVar10 = -5;
              }
              else {
                DataMemoryBarrier(2,1);
                if (((uint)*local_8 >> 0xf & 1) != 0) {
                  FUN_ffffff80080fe308(local_8,0xf);
                }
                if (((uint)(*local_8 >> 0x3e) <= (0x1210111 >> ((param_5 & 0xf) << 1) & 3U)) ||
                   (iVar10 = FUN_ffffff800811b508(&local_8,param_5), iVar10 == 0)) {
                  iVar10 = FUN_ffffff800811b3e8(local_8,lVar16,param_2,uVar15);
                  if (iVar10 == 0) {
                    FUN_ffffff8008683ba8(lVar19);
                    *(long *)(param_1 + -0x40) = *(long *)(param_1 + -0x40) + -1;
                    FUN_ffffff8008119098(param_1);
                    FUN_ffffff8008684060(lVar19);
                    if (bVar8) {
                      FUN_ffffff8008110be0(local_8);
                    }
                    FUN_ffffff80081469d0(local_8);
                    FUN_ffffff800810b730(local_8);
                    FUN_ffffff80081484b8(uVar22);
                    goto LAB_ffffff800811bee0;
                  }
                  FUN_ffffff80081469d0(local_8);
                }
              }
              goto LAB_ffffff800811c29c;
            }
          }
        }
        if (local_8 == (ulong *)0x0) goto LAB_ffffff800811bc0c;
        iVar10 = -0x11;
      }
      do {
        FUN_ffffff80080fe170(local_8);
        puVar14 = local_8;
        if ((local_8[4] & 1) != 0) {
          puVar14 = (ulong *)(local_8[4] - 1);
        }
        piVar1 = (int *)((long)puVar14 + 0x1c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar11 = *piVar1;
          cVar3 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar8) {
            *piVar1 = iVar11 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar11 + -1 == 0) {
          FUN_ffffff8008110880();
        }
LAB_ffffff800811bcd8:
        if (iVar10 != -0x1c) {
          if (iVar10 != -0x11) {
            return iVar10;
          }
          goto LAB_ffffff800811bc0c;
        }
        if (bVar4) {
          return -0x1c;
        }
        bVar4 = true;
        FUN_ffffff8008683ba8(lVar19);
        FUN_ffffff8008119098(param_1);
        FUN_ffffff8008684060(lVar19);
        puVar14 = (ulong *)FUN_ffffff80080feca0(lVar16,param_2);
        local_8 = puVar14;
        if (((uint)puVar14 >> 1 & 1) != 0) goto LAB_ffffff800811bc24;
LAB_ffffff800811be30:
        if ((1 < param_4) || (lVar13 < *(long *)(param_1 + 0x48))) {
          bVar8 = param_4 == 4;
          bVar9 = local_8 != (ulong *)0x0;
          if (bVar8 && bVar9) {
            FUN_ffffff8008110be0(local_8);
            bVar8 = bVar8 && bVar9;
          }
          uVar20 = 0;
          if (local_8 == (ulong *)0x0) goto LAB_ffffff800811bc3c;
          puVar14 = local_8;
          if ((local_8[4] & 1) != 0) {
            puVar14 = (ulong *)(local_8[4] - 1);
          }
          if (((uint)*puVar14 >> 3 & 1) != 0) goto code_r0xffffff800811be7c;
          if (param_4 == 0) {
            FUN_ffffff80080fe170(local_8);
            puVar14 = local_8;
            if ((local_8[4] & 1) != 0) {
              puVar14 = (ulong *)(local_8[4] - 1);
            }
            piVar1 = (int *)((long)puVar14 + 0x1c);
            Hint_Prefetch(piVar1,2,0,1);
            do {
              iVar10 = *piVar1;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar4) {
                *piVar1 = iVar10 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            DataMemoryBarrier(2,3);
            if (iVar10 + -1 == 0) {
              FUN_ffffff8008110880();
            }
            goto LAB_ffffff800811c074;
          }
          if (param_4 == 4) goto LAB_ffffff800811c188;
LAB_ffffff800811bec4:
          puVar14 = local_8;
          if ((local_8[4] & 1) != 0) {
            puVar14 = (ulong *)(local_8[4] - 1);
          }
          if (((uint)*puVar14 >> 3 & 1) == 0) {
            uVar20 = 0;
            puVar5 = (undefined8 *)sp_el0;
            puVar14 = local_8;
            if ((local_8[4] & 1) != 0) {
              puVar14 = (ulong *)(local_8[4] - 1);
            }
            while( true ) {
              uVar22 = (long)puVar14 + (-(uVar20 >> 0x1f) & 0xffffffc000000000 | uVar20 << 6);
              iVar10 = 1;
              if (((uint)*puVar14 >> 0x10 & 1) != 0) {
                iVar10 = 1 << (ulong)(*(uint *)((long)puVar14 + 0x6c) & 0x1f);
              }
              if (iVar10 <= (int)uVar20) break;
              *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
              *(int *)(puVar5 + 0xfd) = *(int *)(puVar5 + 0xfd) + 1;
              FUN_ffffff800826f570((uVar22 & 0x40ffffffff) << 6 | 0xffffffc000000000);
              iVar10 = *(int *)(puVar5 + 0xfd);
              *(int *)(puVar5 + 0xfd) = iVar10 + -1;
              if (iVar10 + -1 < 0) {
                    /* WARNING: Does not return */
                pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800811c00c);
                (*pcVar7)();
              }
              iVar10 = *(int *)(puVar5 + 2);
              *(int *)(puVar5 + 2) = iVar10 + -1;
              if ((iVar10 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
                FUN_ffffff800867ff68();
              }
              uVar20 = (ulong)((int)uVar20 + 1);
              FUN_ffffff800801a8c8(uVar22);
            }
            DataMemoryBarrier(2,2);
            FUN_ffffff800826f480(3,puVar14);
          }
          else {
            DataMemoryBarrier(2,1);
          }
LAB_ffffff800811bee0:
          if ((1 < param_4) || (lVar13 < *(long *)(param_1 + 0x48))) {
            *param_3 = (ulong)local_8;
            return 0;
          }
          if (bVar6) {
            puVar14 = local_8;
            if ((local_8[4] & 1) != 0) {
              puVar14 = (ulong *)(local_8[4] - 1);
            }
            FUN_ffffff800826f450(4,puVar14);
            FUN_ffffff80081012b0(local_8);
            FUN_ffffff8008683ba8(lVar19);
            FUN_ffffff8008119098(param_1);
            FUN_ffffff8008684060(lVar19);
          }
        }
        if (local_8 == (ulong *)0x0) break;
        iVar10 = -0x16;
      } while( true );
    }
    iVar10 = -0x16;
  }
  else {
    iVar10 = -0x1b;
  }
  return iVar10;
code_r0xffffff800811be7c:
  DataMemoryBarrier(2,1);
  if (local_8 != (ulong *)0x0) {
    *param_3 = (ulong)local_8;
    return 0;
  }
  goto LAB_ffffff800811bc3c;
}

