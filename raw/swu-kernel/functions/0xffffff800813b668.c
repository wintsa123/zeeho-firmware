// 功能：功能未能确认；可见对 Hint_Prefetch、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_ffffff800813b668
// address: 0xffffff800813b668
// body: available
// range: 0xffffff800813b668-0xffffff800813b84b inclusive
// range: 0xffffff800813b850-0xffffff800813b907 inclusive
// range: 0xffffff800813b90c-0xffffff800813b983 inclusive
// range: 0xffffff800813b988-0xffffff800813b9c3 inclusive
// range: 0xffffff800813b9c8-0xffffff800813ba97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff800813b668
               (long param_1,ulong param_2,long param_3,ulong param_4,long param_5,char param_6)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong extraout_x1;
  ulong extraout_x1_00;
  ulong uVar12;
  ulong uVar13;
  ulong *puVar14;
  long lVar15;
  long lVar16;
  ulong *puVar17;
  ulong uVar18;
  long lVar19;
  
  uVar1 = param_2 + param_5;
  FUN_ffffff8008014090();
  FUN_ffffff800801a960(param_1,param_2,uVar1);
  if (param_2 < uVar1) {
    uVar18 = param_2;
    do {
      uVar10 = (uVar18 + 0x200000 & 0xffffffffffe00000) - uVar18;
      uVar12 = uVar18 >> 0x1e & 0x1ff;
      lVar19 = *(long *)(*(long *)(param_1 + 0x40) + 0x40);
      if (uVar1 - uVar18 < uVar10) {
        uVar10 = uVar1 - uVar18;
      }
      uVar11 = *(ulong *)(lVar19 + uVar12 * 8);
      if (uVar11 == 0) {
LAB_ffffff800813b97c:
        uVar12 = uVar18 + uVar10;
      }
      else {
        if (((uint)uVar11 >> 1 & 1) == 0) {
          FUN_ffffff8008142340(lVar19 + uVar12 * 8);
          goto LAB_ffffff800813b97c;
        }
        puVar17 = (ulong *)(((uVar11 & 0xfffffffff000) - DAT_ffffff80087f04b0) +
                            (uVar18 >> 0x15 & 0x1ff) * 8 | 0xffffffc000000000);
        if (*puVar17 == 0) goto LAB_ffffff800813b97c;
        uVar12 = param_4 >> 0x1e & 0x1ff;
        lVar2 = lVar19 + uVar12 * 8;
        if (lVar2 == 0) break;
        uVar11 = *(ulong *)(lVar19 + uVar12 * 8);
        if (uVar11 == 0) {
          iVar7 = FUN_ffffff80081324b8(*(long *)(param_1 + 0x40),lVar2,param_4);
          if (iVar7 != 0) break;
          puVar14 = (ulong *)(((*(ulong *)(lVar19 + uVar12 * 8) & 0xfffffffff000) -
                              DAT_ffffff80087f04b0) + (param_4 >> 0x15 & 0x1ff) * 8 |
                             0xffffffc000000000);
          uVar12 = *puVar14;
        }
        else {
          puVar14 = (ulong *)(((uVar11 & 0xfffffffff000) - DAT_ffffff80087f04b0) +
                              (param_4 >> 0x15 & 0x1ff) * 8 | 0xffffffc000000000);
          uVar12 = *puVar14;
        }
        if ((uVar12 == 0) &&
           (iVar7 = FUN_ffffff8008130870(*(undefined8 *)(param_3 + 0x40),puVar14,param_4),
           iVar7 != 0)) break;
        uVar12 = (param_4 + 0x200000 & 0xffffffffffe00000) - param_4;
        if (0x40000 < uVar12) {
          uVar12 = 0x40000;
        }
        if (uVar12 < uVar10) {
          uVar10 = uVar12;
        }
        uVar12 = uVar18 + uVar10;
        if (param_6 != '\0') {
          if (*(long *)(param_1 + 0xa0) != 0) {
            FUN_ffffff8008681dc8(*(long *)(*(long *)(param_1 + 0xa0) + 0xf0) + 0x28);
          }
          if (*(long **)(param_1 + 0x88) != (long *)0x0) {
            FUN_ffffff8008681dc8(**(long **)(param_1 + 0x88) + 8);
          }
        }
        uVar11 = *puVar17;
        uVar13 = uVar18 >> 0xc;
        lVar19 = ((uVar11 >> 0xc & 0xfffffffff) - ((long)DAT_ffffff80087f04b0 >> 0xc)) * 0x40 +
                 -0x40ffffffd0;
        puVar17 = (ulong *)((uVar13 & 0x1ff) * 8 +
                            ((uVar11 & 0xfffffffff000) - DAT_ffffff80087f04b0) | 0xffffffc000000000)
        ;
        FUN_ffffff8008683b40(lVar19);
        uVar8 = *puVar14;
        lVar15 = (param_4 >> 0xc & 0x1ff) * 8 - DAT_ffffff80087f04b0;
        lVar2 = ((uVar8 >> 0xc & 0xfffffffff) - ((long)DAT_ffffff80087f04b0 >> 0xc)) * 0x40 +
                -0x40ffffffd0;
        uVar11 = DAT_ffffff80087f04b0;
        if (lVar19 != lVar2) {
          FUN_ffffff8008683b40(lVar2);
          uVar11 = extraout_x1;
        }
        if (uVar18 < uVar12) {
          lVar16 = param_4 - uVar18;
          lVar15 = (lVar15 + (uVar8 & 0xfffffffff000) | 0xffffffc000000000) - (long)puVar17;
          bVar6 = false;
          do {
            while (uVar11 = lVar16 + uVar18, *puVar17 == 0) {
LAB_ffffff800813b850:
              uVar18 = uVar18 + 0x1000;
              puVar17 = puVar17 + 1;
              if (uVar12 <= uVar18) goto LAB_ffffff800813b8d8;
            }
            Hint_Prefetch(puVar17,2,0,1);
            do {
              uVar8 = *puVar17;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(puVar17,0x10);
              if (bVar5) {
                *puVar17 = 0;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            uVar9 = uVar8 | 0x80;
            if ((uVar8 & 0x400000000000001) != 0) {
              uVar3 = uVar8 ^ 0xffffffffffffffff;
              bVar6 = true;
              uVar8 = uVar8 & 0xffffffffffffff7f;
              if ((uVar3 & 0x88000000000000) != 0) {
                uVar8 = uVar9;
              }
              if ((uVar8 & 0x140000000000000) == 0) {
                FUN_ffffff800801a9f8(uVar8,uVar11);
              }
            }
            uVar11 = 0x40000000000001;
            *(ulong *)((long)puVar17 + lVar15) = uVar8;
            if ((uVar8 & 0x40000000000041) != 0x40000000000001) goto LAB_ffffff800813b850;
            DataSynchronizationBarrier(2,2,0);
            InstructionSynchronizationBarrier();
            uVar18 = uVar18 + 0x1000;
            puVar17 = puVar17 + 1;
          } while (uVar18 < uVar12);
LAB_ffffff800813b8d8:
          if (bVar6) {
            uVar11 = *(long *)(*(long *)(param_1 + 0x40) + 0x2d0) << 0x30;
            uVar18 = uVar13 | uVar11;
            uVar11 = uVar11 | uVar12 >> 0xc;
            DataSynchronizationBarrier(2,2,0);
            if (uVar18 < uVar11) {
              do {
                TLBI_VAE1IS(uVar18);
                uVar13 = _DAT_ffffff8008a9f4a8;
                if (((uint)_DAT_ffffff8008a9f4a8 >> 0x10 & 1) != 0) {
                  uVar13 = uVar18 | 0x1000000000000;
                  TLBI_VAE1IS(uVar13);
                }
                uVar18 = uVar18 + 1;
              } while (uVar11 != uVar18);
            }
            DataSynchronizationBarrier(2,3,0);
            uVar11 = uVar13;
          }
        }
        if (lVar19 != lVar2) {
          FUN_ffffff8008683fb8(lVar2,uVar11);
          uVar11 = extraout_x1_00;
        }
        FUN_ffffff8008683fb8(lVar19,uVar11);
        if (param_6 != '\0') {
          if (*(long **)(param_1 + 0x88) != (long *)0x0) {
            FUN_ffffff8008071a58(**(long **)(param_1 + 0x88) + 8);
          }
          if (*(long *)(param_1 + 0xa0) != 0) {
            FUN_ffffff8008071a58(*(long *)(*(long *)(param_1 + 0xa0) + 0xf0) + 0x28);
          }
        }
      }
      param_4 = param_4 + uVar10;
      uVar18 = uVar12;
    } while (uVar12 < uVar1);
    lVar19 = uVar18 - param_2;
  }
  else {
    lVar19 = 0;
  }
  return lVar19;
}

