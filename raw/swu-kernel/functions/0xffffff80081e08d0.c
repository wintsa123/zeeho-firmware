// 功能：功能未能确认；可见使用内存屏障、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80081e08d0
// address: 0xffffff80081e08d0
// body: available
// range: 0xffffff80081e08d0-0xffffff80081e099b inclusive
// range: 0xffffff80081e09a0-0xffffff80081e0a93 inclusive
// range: 0xffffff80081e0a98-0xffffff80081e0c8b inclusive
// range: 0xffffff80081e0c90-0xffffff80081e0cab inclusive
// range: 0xffffff80081e0cb0-0xffffff80081e0d1b inclusive
// range: 0xffffff80081e0d20-0xffffff80081e0d73 inclusive
// range: 0xffffff80081e0d78-0xffffff80081e0d93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80081e08d0(long *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  int iVar17;
  long *plVar18;
  ulong uVar19;
  uint uVar20;
  ulong uVar21;
  int iVar22;
  ulong uVar23;
  ulong *puVar24;
  int local_c;
  
  FUN_ffffff8008014090();
  uVar19 = param_1[1];
  lVar16 = *(long *)(*param_1 + 0x458);
  iVar3 = *(int *)(lVar16 + 8);
  uVar4 = *(uint *)(lVar16 + 0xc);
  uVar21 = uVar19 & ((long)(iVar3 + -1) ^ 0xffffffffffffffffU);
  uVar23 = ((long)(int)param_1[2] + (uVar19 - 1) | (long)(iVar3 + -1)) + 1;
  uVar20 = (uint)uVar21;
  *(uint *)(param_1 + 3) = (int)uVar19 - uVar20;
  uVar21 = uVar21 >> ((ulong)uVar4 & 0x3f);
  param_1[4] = uVar23;
  iVar17 = (int)(uVar23 >> ((ulong)uVar4 & 0x3f)) - (int)uVar21;
  *(int *)(param_1 + 10) = iVar17;
  iVar14 = iVar17;
  if (0x100 < iVar17) {
    iVar14 = 0x100;
  }
  if ((ulong)(long)iVar17 < 0x2000000000000000) {
    lVar10 = FUN_ffffff8008150d68((long)iVar17 << 3,0x2400000);
    param_1[0xb] = lVar10;
    if (lVar10 != 0) {
      if (0 < (int)param_1[10]) {
        iVar22 = 1;
        do {
          iVar9 = iVar22 + -1;
          lVar15 = *param_1;
          if (*(int *)((long)param_1 + 0x14) == 0) {
            iVar5 = *(int *)(*(long *)(lVar15 + 0x458) + 8);
            iVar6 = (int)((long *)param_1[5])[2];
            iVar2 = iVar9 * iVar5 - (int)param_1[3] >> 0xc;
            iVar5 = (iVar5 * iVar22 - (int)param_1[3]) + 1 >> 0xc;
            if (iVar2 < iVar6) {
              lVar11 = *(long *)param_1[5];
              if (iVar2 < 0) {
                iVar2 = iVar5;
              }
              if (iVar6 <= iVar5) {
                iVar5 = iVar2;
              }
              if ((*(long *)(lVar11 + (long)iVar2 * 8) != 0) ||
                 (*(long *)(lVar11 + (long)iVar5 * 8) != 0)) goto LAB_ffffff80081e09bc;
              *(undefined8 *)(lVar10 + (long)iVar9 * 8) = 0;
            }
            else {
              *(undefined8 *)(lVar10 + (long)iVar9 * 8) = 0;
            }
            iVar9 = (int)param_1[10];
          }
          else {
LAB_ffffff80081e09bc:
            lVar11 = (long)iVar9;
            uVar12 = FUN_ffffff8008197050
                               (*(undefined8 *)(lVar15 + 200),lVar11 + uVar21,
                                *(undefined4 *)(lVar15 + 0x18),8);
            *(undefined8 *)(lVar10 + lVar11 * 8) = uVar12;
            if (*(long *)(param_1[0xb] + lVar11 * 8) == 0) goto LAB_ffffff80081e0ce0;
            iVar9 = (int)param_1[10];
          }
          if (iVar9 <= iVar22) break;
          iVar22 = iVar22 + 1;
          lVar10 = param_1[0xb];
        } while( true );
      }
      if (0 < iVar17) {
        uVar23 = 0;
        plVar18 = (long *)0x0;
        lVar10 = 0;
        local_c = 0;
        do {
          while( true ) {
            iVar22 = (int)uVar23;
            uVar19 = uVar23 & 0xffffffff;
            puVar24 = *(ulong **)(param_1[0xb] + uVar23 * 8);
            if ((puVar24 != (ulong *)0x0) && (iVar9 = FUN_ffffff800826f530(2,puVar24), iVar9 == 0))
            break;
LAB_ffffff80081e0b58:
            uVar23 = uVar23 + 1;
            uVar20 = uVar20 + iVar3;
            if (iVar17 <= (int)uVar23) goto LAB_ffffff80081e0c50;
          }
          if ((*puVar24 & 1) == 0) {
            uVar20 = uVar20 & 0xfff;
            if (lVar10 == 0 || plVar18 == (long *)0x0) {
              if (lVar10 != 0) goto LAB_ffffff80081e0aac;
              plVar18 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2408000,0x10);
              uVar12 = _DAT_ffffff8008abc878;
joined_r0xffffff80081e0bc4:
              _DAT_ffffff8008abc878 = uVar12;
              if (plVar18 != (long *)0x0) {
                *plVar18 = param_1[0xb] + uVar23 * 8;
                lVar10 = FUN_ffffff8008243ae8(0x2400000,iVar14,uVar12);
                if (lVar10 != 0) {
                  *(undefined8 *)(lVar10 + 8) = *(undefined8 *)(*param_1 + 200);
                  iVar9 = *(int *)(lVar16 + 0xc);
                  *(uint *)(lVar10 + 0x18) = *(uint *)(lVar10 + 0x18) & 0x1fffffff;
                  *(code **)(lVar10 + 0x48) = FUN_ffffff80081e0828;
                  *(long **)(lVar10 + 0x50) = plVar18;
                  *(ulong *)(lVar10 + 0x20) = uVar23 + uVar21 << ((ulong)(iVar9 - 9) & 0x3f);
                  FUN_ffffff8008241eb0(lVar10,puVar24[2],iVar3,uVar20);
                  local_c = iVar22;
                  goto LAB_ffffff80081e0b4c;
                }
                FUN_ffffff8008151e68(plVar18);
              }
              FUN_ffffff8008194f98(puVar24);
              while (iVar17 = iVar17 + -1, iVar22 <= iVar17) {
                while (lVar16 = *(long *)(param_1[0xb] + (long)iVar17 * 8), lVar16 != 0) {
                  DataMemoryBarrier(2,3);
                  piVar1 = (int *)(lVar16 + 0x60);
                  Hint_Prefetch(piVar1,2,0,1);
                  do {
                    cVar7 = '\x01';
                    bVar8 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                    if (bVar8) {
                      *piVar1 = *piVar1 + -1;
                      cVar7 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar7 != '\0');
                  iVar17 = iVar17 + -1;
                  if (iVar17 < iVar22) goto LAB_ffffff80081e0c10;
                }
              }
LAB_ffffff80081e0c10:
              while( true ) {
                uVar20 = (int)uVar19 - 1;
                uVar19 = (ulong)uVar20;
                if (uVar20 == 0xffffffff) break;
                puVar13 = *(undefined8 **)(param_1[0xb] + (long)(int)uVar20 * 8);
                if ((puVar13 != (undefined8 *)0x0) && (((uint)*puVar13 >> 2 & 1) != 0)) {
                  FUN_ffffff8008194fe0();
                }
              }
              goto LAB_ffffff80081e0cb4;
            }
            local_c = local_c + 1;
            if ((local_c != iVar22) ||
               (iVar9 = FUN_ffffff8008241eb0(lVar10,puVar24[2],iVar3,uVar20), iVar9 == 0)) {
LAB_ffffff80081e0aac:
              FUN_ffffff800824c288(lVar10);
              plVar18 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2408000,0x10);
              uVar12 = _DAT_ffffff8008abc878;
              goto joined_r0xffffff80081e0bc4;
            }
LAB_ffffff80081e0b4c:
            *(int *)(plVar18 + 1) = (int)plVar18[1] + 1;
            goto LAB_ffffff80081e0b58;
          }
          uVar23 = uVar23 + 1;
          uVar20 = uVar20 + iVar3;
          FUN_ffffff8008194f98(puVar24);
        } while ((int)uVar23 < iVar17);
LAB_ffffff80081e0c50:
        if (lVar10 != 0) {
          FUN_ffffff800824c288(lVar10);
        }
      }
      if (*(char *)((long)param_1 + 0x34) == '\0') {
        param_1[0xd] = (long)(param_1 + 0xd);
        param_1[0xc] = 0xfffffffe0;
        uVar12 = DAT_ffffff80089bd8f0;
        param_1[0xe] = (long)(param_1 + 0xd);
        param_1[0xf] = (long)FUN_ffffff80081e10e8;
        FUN_ffffff800803bec0(4,uVar12,param_1 + 0xc);
        return 0;
      }
      FUN_ffffff80081e0d98(param_1);
      return 0;
    }
  }
  else {
    param_1[0xb] = 0;
  }
LAB_ffffff80081e0cb4:
  FUN_ffffff80081e07c8(param_1,0xfffffff4);
  return 0xfffffff4;
LAB_ffffff80081e0ce0:
  while (iVar9 = iVar9 + -1, iVar9 != 0) {
    while (lVar16 = *(long *)(param_1[0xb] + (long)iVar9 * 8), lVar16 != 0) {
      DataMemoryBarrier(2,3);
      piVar1 = (int *)(lVar16 + 0x60);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar8) {
          *piVar1 = *piVar1 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      iVar9 = iVar9 + -1;
      if (iVar9 == 0) goto LAB_ffffff80081e0cb4;
    }
  }
  goto LAB_ffffff80081e0cb4;
}

