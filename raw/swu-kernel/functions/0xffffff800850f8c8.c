// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800850f8c8
// address: 0xffffff800850f8c8
// body: available
// range: 0xffffff800850f8c8-0xffffff800850fb5b inclusive
// range: 0xffffff800850fb60-0xffffff800850fb83 inclusive
// range: 0xffffff800850fb88-0xffffff800850fbdb inclusive
// range: 0xffffff800850fbe0-0xffffff800850fccf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_ffffff800850f8c8
          (long param_1,undefined8 param_2,int param_3,int param_4,uint param_5,code *param_6,
          undefined8 param_7)

{
  int *piVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  code *pcVar9;
  char cVar10;
  int iVar11;
  undefined4 uVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  
  FUN_ffffff8008014090();
  lVar16 = *(long *)(param_1 + 0x30);
  lVar13 = FUN_ffffff800850ea58(param_2,param_5);
  FUN_ffffff8008683c80(0xffffff8008ad7020);
  Hint_Prefetch(0xffffff8008ad7030,2,0,1);
  do {
    cVar10 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0xffffff8008ad7030,0x10);
    if (bVar4) {
      cVar10 = ExclusiveMonitorsStatus();
      _DAT_ffffff8008ad7030 = _DAT_ffffff8008ad7030 + 1;
    }
  } while (cVar10 != '\0');
  FUN_ffffff8008684100(0xffffff8008ad7020);
  lVar14 = *(long *)(DAT_ffffff80089c0a48 + (ulong)*(byte *)(param_1 + 0x149) * 0x108 + 0xc0);
  if ((lVar14 == 0) || (lVar14 = lVar14 + -0x18, lVar14 == 0)) {
    lVar17 = 0;
    bVar4 = false;
    bVar7 = false;
    bVar8 = false;
  }
  else {
    uVar6 = param_4 - 1;
    uVar2 = param_4 + 0x3e;
    if (-1 < (int)uVar6) {
      uVar2 = uVar6;
    }
    lVar17 = 0;
    bVar3 = false;
    bVar4 = false;
    bVar7 = false;
    bVar8 = false;
    do {
      if (((((param_1 != lVar14) && (param_3 != *(int *)(lVar14 + 0x2a8))) &&
           (uVar6 < *(uint *)(lVar14 + 700))) &&
          ((*(ulong *)(*(long *)(lVar14 + 0x2c0) +
                      (-(ulong)((uint)((int)uVar2 >> 6) >> 0x1f) & 0xfffffff800000000 |
                      (ulong)(uint)((int)uVar2 >> 6) << 3)) & 1L << ((ulong)uVar6 & 0x3f)) != 0)) &&
         ((lVar16 == *(long *)(lVar14 + 0x30) ||
          ((((*(uint *)(lVar14 + 0x2b4) >> 4 & 1) != 0 &&
            (cVar10 = FUN_ffffff80084d6170(*(long *)(lVar14 + 0x30),lVar16), cVar10 != '\0')) &&
           (cVar10 = FUN_ffffff800802b2b0
                               (*(undefined8 *)(*(long *)(lVar14 + 0x228) + 0x18),
                                *(undefined8 *)(lVar16 + 0x48),0xb), cVar10 != '\0')))))) {
        if (bVar3) {
          FUN_ffffff800850e928(lVar14);
          bVar3 = true;
        }
        else {
          piVar1 = (int *)(lVar14 + 0x80);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            cVar10 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar5) {
              *piVar1 = *piVar1 + 1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          if (lVar17 == 0) {
            if (*(int *)(lVar13 + 0xd4) == 1) {
              piVar1 = (int *)(lVar13 + 0xd4);
              Hint_Prefetch(piVar1,2,0,1);
              do {
                cVar10 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar5) {
                  *piVar1 = *piVar1 + 1;
                  cVar10 = ExclusiveMonitorsStatus();
                }
              } while (cVar10 != '\0');
              lVar17 = lVar13;
              if (*(code **)(lVar13 + 0x60) == (code *)0x0) {
                if (*(long *)(lVar13 + 0x18) != 0) {
                    /* WARNING: Does not return */
                  pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800850fcd0);
                  (*pcVar9)();
                }
              }
              else {
                (**(code **)(lVar13 + 0x60))(lVar13);
                *(undefined8 *)(lVar13 + 0x18) = 0;
                *(undefined8 *)(lVar13 + 0x60) = 0;
              }
            }
            else {
              lVar17 = FUN_ffffff80084ca6c8(lVar13,param_5);
            }
            if (lVar17 != 0) goto LAB_ffffff800850fab8;
            FUN_ffffff800850e928(lVar14);
            bVar3 = true;
            if ((*(uint *)(lVar14 + 0x2b4) >> 2 & 1) != 0) {
              bVar4 = true;
            }
          }
          else {
LAB_ffffff800850fab8:
            if (((param_6 == (code *)0x0) ||
                (iVar11 = (*param_6)(lVar14,lVar17,param_7), iVar11 == 0)) &&
               (iVar11 = FUN_ffffff80084fa0d0(lVar14,lVar17,1), iVar11 == 0)) {
              uVar12 = FUN_ffffff80084d4fd8(*(undefined8 *)(lVar14 + 0x30),lVar16);
              *(undefined4 *)(lVar17 + 0x4c) = uVar12;
              *(undefined1 *)(lVar17 + 0x48) = 1;
              if ((*(int *)(lVar14 + 0xec) < *(int *)(lVar14 + 0xc0)) ||
                 ((*(ulong *)(lVar14 + 0x2c8) & 1) != 0)) {
                FUN_ffffff800850e928(lVar14);
                if ((*(uint *)(lVar14 + 0x2b4) & 4) != 0) {
                  bVar4 = true;
                }
              }
              else {
                FUN_ffffff800850e0f8(lVar17,lVar14);
                FUN_ffffff800850f848(lVar14,lVar17);
                bVar8 = (bool)(bVar8 | *(int *)(lVar14 + 0xec) >> 1 < *(int *)(lVar14 + 0xc0));
                bVar7 = true;
                lVar17 = 0;
              }
            }
            else {
              FUN_ffffff80084c9b70(lVar17);
              lVar17 = 0;
            }
          }
          piVar1 = (int *)(lVar14 + 0x80);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar11 = *piVar1;
            cVar10 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar5) {
              *piVar1 = iVar11 + -1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar11 + -1 == 0) {
            FUN_ffffff80084c7930(lVar14);
          }
        }
      }
    } while ((*(long *)(lVar14 + 0x18) != 0) &&
            (lVar14 = *(long *)(lVar14 + 0x18) + -0x18, lVar14 != 0));
  }
  FUN_ffffff80084c9e90(lVar13);
  Hint_Prefetch(0xffffff8008ad7030,2,0,1);
  do {
    iVar11 = _DAT_ffffff8008ad7030 + -1;
    cVar10 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0xffffff8008ad7030,0x10);
    if (bVar3) {
      cVar10 = ExclusiveMonitorsStatus();
      _DAT_ffffff8008ad7030 = iVar11;
    }
  } while (cVar10 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar11 == 0) {
    FUN_ffffff800806db08(&DAT_ffffff8008a6ee80,3,1,0);
  }
  if (bVar4) {
    uVar15 = 0xffffff97;
    FUN_ffffff80084c9b70(lVar17);
  }
  else {
    FUN_ffffff80084c9e90(lVar17);
    if (bVar7) {
      uVar15 = 0;
      if ((bVar8) && ((param_5 >> 0x16 & 1) != 0)) {
        FUN_ffffff8008680120();
        return 0;
      }
    }
    else {
      uVar15 = 0xfffffffd;
    }
  }
  return uVar15;
}

