// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008203df0
// address: 0xffffff8008203df0
// body: available
// range: 0xffffff8008203df0-0xffffff8008203efb inclusive
// range: 0xffffff8008203f00-0xffffff8008204073 inclusive
// range: 0xffffff8008204078-0xffffff80082042ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff8008203df0(long param_1,long *param_2,long *param_3,int param_4)

{
  long *plVar1;
  long *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  long *plVar10;
  long lVar11;
  int iVar12;
  long *plVar13;
  long lVar14;
  undefined4 uVar15;
  long *plVar16;
  long *plVar17;
  
  FUN_ffffff8008014090();
  if ((param_4 < 0) || (iVar9 = *(int *)(param_1 + 0x970), iVar9 < param_4)) {
    lVar11 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_tnc_insert_ffffff80086b9828,0x7bd,
               *(undefined4 *)(lVar11 + 0x408));
    FUN_ffffff8008271810();
    iVar9 = *(int *)(param_1 + 0x970);
  }
  bVar7 = false;
  plVar17 = (long *)*param_2;
  if (*(int *)((long)param_2 + 0x24) < iVar9) {
LAB_ffffff8008204140:
    if (param_4 == iVar9) {
      lVar11 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_tnc_insert_ffffff80086b9828,0x7c3,
                 *(undefined4 *)(lVar11 + 0x408));
      FUN_ffffff8008271810();
    }
    uVar15 = 0;
    FUN_ffffff8008201e88(param_2,param_3,param_4);
    if (param_4 == 0 && plVar17 != (long *)0x0) {
      if ((int)param_2[5] != 0) {
        return 0;
      }
      FUN_ffffff8008202fb0(param_2);
      uVar15 = 0;
    }
  }
  else {
    if (*(int *)((long)param_2 + 0x2c) != 0) goto LAB_ffffff8008204010;
LAB_ffffff8008203e58:
    plVar10 = (long *)FUN_ffffff8008150d68((long)*(int *)(param_1 + 0xa60),0x2408040);
    plVar16 = param_2;
    param_2 = plVar17;
    if (plVar10 != (long *)0x0) {
      do {
        *plVar10 = (long)param_2;
        lVar11 = plVar16[4];
        *(int *)(plVar10 + 4) = (int)lVar11;
        plVar17 = plVar16;
        if (((int)plVar16[4] == 0) && (*(uint *)((long)param_3 + 4) >> 0x1d == 1)) {
          iVar9 = *(int *)(param_1 + 0x970);
          if (iVar9 == param_4) {
            if (((int)plVar16[(long)(param_4 + -1) * 4 + 8] == (int)*param_3) &&
               (*(uint *)((long)plVar16 + (long)(param_4 + -1) * 0x20 + 0x44) >> 0x1d == 1)) {
              bVar7 = true;
              goto LAB_ffffff8008204100;
            }
LAB_ffffff80082040bc:
            if (!bVar7) {
              iVar12 = iVar9 + 1;
LAB_ffffff80082042d0:
              iVar8 = iVar12 / 2;
              goto LAB_ffffff8008203f0c;
            }
            iVar12 = 0;
            goto LAB_ffffff8008203f14;
          }
          if (((param_4 < (iVar9 + 1) / 2) || (iVar8 = (int)plVar16[8], iVar8 != (int)*param_3)) ||
             (*(uint *)((long)plVar16 + 0x44) >> 0x1d != 1)) goto LAB_ffffff80082040bc;
LAB_ffffff8008203ed8:
          if (((int)plVar16[(long)param_4 * 4 + 8] == iVar8) &&
             (*(uint *)((long)plVar16 + (long)param_4 * 0x20 + 0x44) >> 0x1d == 1))
          goto LAB_ffffff80082040bc;
          iVar12 = iVar9 - param_4;
          iVar9 = param_4;
        }
        else {
          iVar9 = *(int *)(param_1 + 0x970);
          if (bVar7) {
            if (iVar9 != param_4) {
              iVar12 = iVar9 + 1;
              iVar8 = iVar12 / 2;
              if (param_4 < iVar8) goto LAB_ffffff8008203f0c;
              iVar8 = (int)plVar16[8];
              if ((iVar8 == (int)*param_3) &&
                 (bVar7 = false, *(uint *)((long)plVar16 + 0x44) >> 0x1d == 1))
              goto LAB_ffffff8008203ed8;
              goto LAB_ffffff80082042d0;
            }
LAB_ffffff8008204100:
            iVar12 = 0;
          }
          else {
            iVar8 = (iVar9 + 1) / 2;
LAB_ffffff8008203f0c:
            iVar12 = iVar9 - iVar8;
            bVar7 = false;
            iVar9 = iVar8;
          }
LAB_ffffff8008203f14:
          if (param_4 < iVar9) {
            iVar12 = iVar12 + 1;
            iVar9 = iVar9 + -1;
          }
          else {
            param_4 = param_4 - iVar9;
            plVar17 = plVar10;
            if ((int)lVar11 != 0) {
              *(long **)param_3[1] = plVar10;
            }
          }
        }
        plVar1 = (long *)(param_1 + 0x9b0);
        plVar10[2] = plVar10[2] | 1;
        Hint_Prefetch(plVar1,2,0,1);
        do {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar6) {
            *plVar1 = *plVar1 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        *(int *)((long)plVar10 + 0x24) = iVar12;
        *(int *)((long)plVar16 + 0x24) = iVar9;
        plVar13 = plVar10 + 8;
        iVar8 = 0;
        if (0 < iVar12) {
          do {
            plVar2 = plVar16 + ((long)(iVar8 + iVar9) + 2) * 4;
            lVar11 = plVar2[1];
            *plVar13 = *plVar2;
            plVar13[1] = lVar11;
            lVar11 = plVar2[3];
            plVar13[2] = plVar2[2];
            plVar13[3] = lVar11;
            if (((int)plVar10[4] != 0) && ((undefined8 *)plVar13[1] != (undefined8 *)0x0)) {
              *(undefined8 *)plVar13[1] = plVar10;
              *(int *)(plVar13[1] + 0x28) = iVar8;
            }
            iVar8 = iVar8 + 1;
            plVar13 = plVar13 + 4;
          } while (iVar12 != iVar8);
        }
        FUN_ffffff8008201e88(plVar17,param_3,param_4);
        if (param_2 == (long *)0x0) {
          lVar11 = FUN_ffffff8008150d68((long)*(int *)(param_1 + 0xa60),0x2408040);
          if (lVar11 != 0) {
            *(undefined4 *)(lVar11 + 0x24) = 2;
            lVar14 = plVar16[4];
            *(ulong *)(lVar11 + 0x10) = *(ulong *)(lVar11 + 0x10) | 1;
            *(int *)(lVar11 + 0x20) = (int)lVar14 + 1;
            Hint_Prefetch(plVar1,2,0,1);
            do {
              cVar5 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
              if (bVar7) {
                *plVar1 = *plVar1 + 1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            uVar15 = *(undefined4 *)(param_1 + 0x420);
            uVar3 = *(undefined4 *)(param_1 + 0x424);
            uVar4 = *(undefined4 *)(param_1 + 0x428);
            lVar14 = plVar10[8];
            *(long *)(lVar11 + 0x40) = plVar16[8];
            *(long **)(lVar11 + 0x48) = plVar16;
            *(undefined4 *)(lVar11 + 0x50) = uVar15;
            *(undefined4 *)(lVar11 + 0x54) = uVar3;
            *(undefined4 *)(lVar11 + 0x58) = uVar4;
            *(long *)(lVar11 + 0x60) = lVar14;
            *(long **)(lVar11 + 0x68) = plVar10;
            *plVar10 = lVar11;
            *(long *)(param_1 + 0x418) = lVar11;
            *(undefined4 *)(plVar10 + 5) = 1;
            *(undefined4 *)(param_1 + 0x420) = 0;
            *(undefined4 *)(param_1 + 0x424) = 0;
            *(undefined4 *)(param_1 + 0x428) = 0;
            *plVar16 = lVar11;
            *(undefined4 *)(plVar16 + 5) = 0;
            return 0;
          }
          break;
        }
        iVar9 = (int)plVar16[5];
        if ((param_4 == 0 && plVar17 == plVar16) && (iVar9 == 0)) {
          FUN_ffffff8008202fb0(plVar16);
          iVar9 = (int)plVar16[5];
        }
        lVar11 = plVar10[8];
        param_4 = iVar9 + 1;
        *(int *)(param_3 + 2) = 0;
        *(int *)((long)param_3 + 0x14) = 0;
        *param_3 = lVar11;
        param_3[1] = (long)plVar10;
        *(int *)(param_3 + 3) = 0;
        iVar9 = *(int *)(param_1 + 0x970);
        plVar17 = (long *)*param_2;
        if (*(int *)((long)param_2 + 0x24) < iVar9) goto LAB_ffffff8008204140;
        if (*(int *)((long)param_2 + 0x2c) == 0) goto LAB_ffffff8008203e58;
LAB_ffffff8008204010:
        if (plVar17 == (long *)0x0) {
          if ((*(int *)(param_1 + 0x428) != 0) &&
             (iVar9 = FUN_ffffff8008201d98
                                (param_1,*(undefined4 *)(param_1 + 0x420),
                                 *(undefined4 *)(param_1 + 0x424)), iVar9 == 0)) {
            *(undefined4 *)(param_1 + 0x420) = 0;
            *(undefined4 *)(param_1 + 0x424) = 0;
            *(undefined4 *)(param_1 + 0x428) = 0;
          }
          goto LAB_ffffff8008203e58;
        }
        iVar9 = (int)param_2[5];
        if (((int)plVar17[(long)iVar9 * 4 + 0xb] == 0) ||
           (iVar8 = FUN_ffffff8008201d98
                              (param_1,(int)plVar17[(long)iVar9 * 4 + 10],
                               *(undefined4 *)((long)plVar17 + (long)iVar9 * 0x20 + 0x54)),
           iVar8 != 0)) goto LAB_ffffff8008203e58;
        *(undefined4 *)(plVar17 + (long)iVar9 * 4 + 10) = 0;
        *(undefined4 *)((long)plVar17 + (long)iVar9 * 0x20 + 0x54) = 0;
        *(undefined4 *)(plVar17 + (long)iVar9 * 4 + 0xb) = 0;
        plVar10 = (long *)FUN_ffffff8008150d68((long)*(int *)(param_1 + 0xa60),0x2408040);
        plVar16 = param_2;
        param_2 = plVar17;
        if (plVar10 == (long *)0x0) break;
      } while( true );
    }
    uVar15 = 0xfffffff4;
  }
  return uVar15;
}

