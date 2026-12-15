// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084d3708
// address: 0xffffff80084d3708
// body: available
// range: 0xffffff80084d3708-0xffffff80084d394b inclusive
// range: 0xffffff80084d3950-0xffffff80084d3a73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80084d3708(long param_1,long param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  long lVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  int *piVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong *puVar13;
  undefined8 uVar14;
  long lVar15;
  short *psVar16;
  short *psVar17;
  
  FUN_ffffff8008014090();
  uVar11 = *(ulong *)(param_2 + 0x40);
  if ((uVar11 < 0x10) || (puVar12 = *(ulong **)(param_2 + 0x38), puVar12 == (ulong *)0x0)) {
LAB_ffffff80084d37c4:
    uVar14 = 0;
    if (((short *)param_3[1] != (short *)0x0) && (uVar14 = 0, *(short *)param_3[1] == 0)) {
      FUN_ffffff8008151e68();
      param_3[1] = 0;
    }
  }
  else {
    uVar8 = *puVar12;
    if ((0xf < uVar8) && (uVar8 <= uVar11)) {
      lVar4 = sp_el0;
      puVar13 = puVar12;
      do {
        if ((int)puVar13[1] == 1) {
          if (*(int *)((long)puVar13 + 0xc) != 1) {
            if ((*(int *)((long)puVar13 + 0xc) == 2) && (uVar8 == 0x1c)) {
              iVar7 = *(int *)((long)puVar13 + 0x14);
              iVar1 = (int)puVar13[3];
              lVar9 = sp_el0;
              if (iVar7 != -1 && iVar1 != -1) {
                iVar2 = (int)puVar13[2];
                lVar15 = *(long *)(lVar9 + 0x5c0);
                iVar6 = FUN_ffffff80080400d8(lVar9,4,0);
                if (iVar2 == iVar6) {
LAB_ffffff80084d389c:
                  if (((((iVar7 == *(int *)(lVar15 + 4)) || (iVar7 == *(int *)(lVar15 + 0x14))) ||
                       (iVar7 == *(int *)(lVar15 + 0xc))) ||
                      (cVar5 = FUN_ffffff800802b3e0(*(undefined8 *)(lVar15 + 0x58),7), cVar5 != '\0'
                      )) && (((iVar1 == *(int *)(lVar15 + 8) || (iVar1 == *(int *)(lVar15 + 0x18)))
                             || ((iVar1 == *(int *)(lVar15 + 0x10) ||
                                 (cVar5 = FUN_ffffff800802b3e0(*(undefined8 *)(lVar15 + 0x58),6),
                                 cVar5 != '\0')))))) {
                    *(int *)(param_3 + 2) = iVar2;
                    if ((*param_3 == 0) || (iVar6 = FUN_ffffff800803fe10(), iVar6 != iVar2)) {
                      lVar9 = FUN_ffffff8008040060(iVar2);
                      if (lVar9 == 0) {
                        uVar14 = 0xfffffffd;
                        goto LAB_ffffff80084d37ec;
                      }
                      FUN_ffffff800803fee0(*param_3);
                      *param_3 = lVar9;
                    }
                    *(int *)((long)param_3 + 0x14) = iVar7;
                    *(int *)(param_3 + 3) = iVar1;
                    puVar12 = *(ulong **)(param_2 + 0x38);
                    uVar11 = *(ulong *)(param_2 + 0x40);
                    goto LAB_ffffff80084d37a4;
                  }
                }
                else {
                  lVar9 = FUN_ffffff800803fea0(lVar9);
                  cVar5 = FUN_ffffff800802b3e0(*(undefined8 *)(lVar9 + 0x860),0x15);
                  if (cVar5 != '\0') goto LAB_ffffff80084d389c;
                }
                uVar14 = 0xffffffff;
                goto LAB_ffffff80084d37ec;
              }
            }
            break;
          }
          if ((*(int **)(param_1 + 0x28) == (int *)0x0) || (**(int **)(param_1 + 0x28) != 1)) break;
          iVar7 = (int)(uVar8 - 0x10 >> 2);
          if (0 < iVar7) {
            if (0xfd < iVar7) break;
            psVar16 = (short *)param_3[1];
            if (psVar16 == (short *)0x0) {
              psVar16 = (short *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1350,0x24000c0,0x7f8);
              if (psVar16 == (short *)0x0) {
                uVar14 = 0xfffffff4;
                goto LAB_ffffff80084d37ec;
              }
              *psVar16 = 0;
              psVar17 = psVar16 + 8;
              param_3[1] = (long)psVar16;
              psVar16[1] = 0xfd;
              psVar16[4] = 0;
              psVar16[5] = 0;
              psVar16[6] = 0;
              psVar16[7] = 0;
            }
            else {
              psVar17 = psVar16 + ((long)*psVar16 + 2) * 4;
              if ((int)psVar16[1] < *psVar16 + iVar7) break;
            }
            puVar12 = puVar13 + 2;
            lVar9 = 0;
            do {
              uVar11 = *puVar12;
              puVar12 = (ulong *)((long)puVar12 + 4);
              if (((int)uVar11 < 0) || (lVar15 = FUN_ffffff800817c6e8((int)uVar11), lVar15 == 0)) {
                uVar14 = 0xfffffff7;
                goto LAB_ffffff80084d37ec;
              }
              *(long *)(psVar17 + lVar9 * 4) = lVar15;
              lVar9 = lVar9 + 1;
              *psVar16 = *psVar16 + 1;
            } while ((int)lVar9 < iVar7);
            if (*(long *)(psVar16 + 4) == 0) {
              piVar10 = *(int **)(*(long *)(lVar4 + 0x5c0) + 0x50);
              Hint_Prefetch(piVar10,2,0,1);
              do {
                cVar5 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
                if (bVar3) {
                  *piVar10 = *piVar10 + 1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              *(int **)(psVar16 + 4) = piVar10;
              puVar12 = *(ulong **)(param_2 + 0x38);
              uVar11 = *(ulong *)(param_2 + 0x40);
            }
            else {
              puVar12 = *(ulong **)(param_2 + 0x38);
              uVar11 = *(ulong *)(param_2 + 0x40);
            }
          }
        }
LAB_ffffff80084d37a4:
        puVar13 = (ulong *)((long)puVar13 + (*puVar13 + 7 & 0xfffffffffffffff8));
        if ((uVar11 < (ulong)((long)puVar13 + (0x10 - (long)puVar12))) || (puVar13 == (ulong *)0x0))
        goto LAB_ffffff80084d37c4;
        uVar8 = *puVar13;
        if ((uVar8 < 0x10) || (uVar11 - ((long)puVar13 - (long)puVar12) < uVar8)) break;
      } while( true );
    }
    uVar14 = 0xffffffea;
LAB_ffffff80084d37ec:
    FUN_ffffff800803fee0(*param_3);
    *param_3 = 0;
    if (param_3[1] != 0) {
      FUN_ffffff80084d36a0(param_3);
    }
  }
  return uVar14;
}

