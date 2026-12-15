// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff80083f4cd0
// address: 0xffffff80083f4cd0
// body: available
// range: 0xffffff80083f4cd0-0xffffff80083f4f83 inclusive
// range: 0xffffff80083f4f88-0xffffff80083f512b inclusive
// range: 0xffffff80083f5130-0xffffff80083f5193 inclusive
// range: 0xffffff80083f5198-0xffffff80083f51db inclusive
// range: 0xffffff80083f51e0-0xffffff80083f51f3 inclusive
// range: 0xffffff80083f51f8-0xffffff80083f526b inclusive
// range: 0xffffff80083f5270-0xffffff80083f531b inclusive
// range: 0xffffff80083f5320-0xffffff80083f545b inclusive
// range: 0xffffff80083f5460-0xffffff80083f54bb inclusive
// range: 0xffffff80083f54c0-0xffffff80083f54e3 inclusive
// range: 0xffffff80083f54e8-0xffffff80083f554b inclusive
// range: 0xffffff80083f5550-0xffffff80083f5573 inclusive
// range: 0xffffff80083f5578-0xffffff80083f559b inclusive
// range: 0xffffff80083f55a0-0xffffff80083f55c3 inclusive
// range: 0xffffff80083f55c8-0xffffff80083f573f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083f4cd0(long param_1)

{
  long lVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  byte bVar13;
  long lVar14;
  long *plVar15;
  
  lVar1 = param_1 + 0x40;
  FUN_ffffff8008014090();
  uVar5 = FUN_ffffff8008683c10(lVar1);
  if ((*(uint *)(param_1 + -0x10) >> 1 & 1) == 0) {
    lVar8 = *(long *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + -0x10) = 4;
    while (param_1 + 0x30 != lVar8) {
      plVar6 = *(long **)(param_1 + 0x30);
      lVar8 = *plVar6;
      plVar11 = (long *)plVar6[1];
      *(long **)(lVar8 + 8) = plVar11;
      *plVar11 = lVar8;
      *plVar6 = (long)plVar6;
      plVar6[1] = (long)plVar6;
      FUN_ffffff8008684008(lVar1,uVar5);
      plVar11 = (long *)plVar6[-8];
      lVar8 = plVar6[-6];
      if (plVar6 + -8 == plVar11) {
        *(undefined4 *)(plVar6 + -1) = 0;
        (*(code *)plVar6[-4])(plVar6[-3]);
      }
      else {
        bVar13 = 1;
        do {
          plVar15 = plVar11 + -10;
          if ((plVar11[-1] & 0xffffffff0000ff00U) != 0) {
            iVar3 = FUN_ffffff80083f4930(lVar8,plVar15);
            if (-1 < iVar3) {
              if ((DAT_ffffff8008a5ae58 >> 3 & 1) != 0) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087ca810,s_sunxi_spi_work_ffffff80086f4fc0,0x5fb,
                           (long)*(short *)(*(long *)(param_1 + -0xaa0) + 0x2c0));
                goto LAB_ffffff80083f4dc4;
              }
              if (bVar13 != 0) goto LAB_ffffff80083f51c8;
              lVar10 = *plVar15;
              bVar13 = *(byte *)(plVar11 + -1);
              lVar12 = *(long *)(*(long *)(lVar8 + 0x2b0) + 0xa0);
              lVar14 = *(long *)(lVar12 + 0x10);
              goto joined_r0xffffff80083f4f2c;
            }
LAB_ffffff80083f4f3c:
            *(int *)(plVar6 + -1) = iVar3;
            (*(code *)plVar6[-4])(plVar6[-3]);
            goto LAB_ffffff80083f4f4c;
          }
LAB_ffffff80083f4dc4:
          if (bVar13 != 0) {
LAB_ffffff80083f51c8:
            (**(code **)(param_1 + 0x68))(lVar8,1);
          }
          bVar13 = *(byte *)(plVar11 + -1);
          lVar10 = *plVar15;
          lVar12 = *(long *)(*(long *)(lVar8 + 0x2b0) + 0xa0);
          lVar14 = *(long *)(lVar12 + 0x10);
          if ((DAT_ffffff8008a5ae58 >> 3 & 1) != 0) {
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087ca830,s_sunxi_spi_xfer_ffffff80086f4fd0,0x594,
                       (long)*(short *)(*(long *)(lVar8 + 0x2b0) + 0x2c0),lVar10,plVar11[-9],
                       (int)plVar11[-8]);
            lVar10 = *plVar15;
          }
joined_r0xffffff80083f4f2c:
          bVar13 = bVar13 & 1;
          if (((lVar10 == 0) && (plVar11[-9] == 0)) || ((int)plVar11[-8] == 0)) {
LAB_ffffff80083f4f38:
            iVar3 = -0x16;
            goto LAB_ffffff80083f4f3c;
          }
          DataSynchronizationBarrier(3,2,0);
          *(undefined4 *)(lVar14 + 0x14) = 0x3f77;
          FUN_ffffff80083f15b0(0x1000100,lVar14);
          FUN_ffffff80083f1b10(lVar14);
          if (*(int *)(lVar12 + 0xa60) != 7) goto LAB_ffffff80083f4f38;
          lVar10 = lVar12 + 0xae8;
          uVar5 = FUN_ffffff8008683c10(lVar10);
          if (*plVar15 == 0) {
            if (plVar11[-9] != 0) {
              if ((*(byte *)(plVar11 + -1) & 0x70) == 0x40) {
                FUN_ffffff80083f16b0(*(undefined8 *)(lVar12 + 0x10));
                FUN_ffffff80083f1770(*(undefined8 *)(lVar12 + 0x10));
                FUN_ffffff80083f4b30(0,(int)plVar11[-8],0,*(undefined8 *)(lVar12 + 0x10));
                *(undefined4 *)(lVar12 + 0xa60) = 5;
                if ((DAT_ffffff8008a5ae58 >> 3 & 1) != 0) {
                  FUN_ffffff80080fcfec
                            (&DAT_ffffff80087ca938,s_sunxi_spi_mode_check_ffffff80086f4fe0,0x47e,
                             (long)*(short *)(*(long *)(lVar12 + 8) + 0x2c0));
                }
              }
              else if ((*(byte *)(plVar11 + -1) & 0x70) == 0x20) {
                FUN_ffffff80083f1730(*(undefined8 *)(lVar12 + 0x10));
                FUN_ffffff80083f16f0(*(undefined8 *)(lVar12 + 0x10));
                FUN_ffffff80083f4b30(0,(int)plVar11[-8],0,*(undefined8 *)(lVar12 + 0x10));
                *(undefined4 *)(lVar12 + 0xa60) = 3;
                if ((DAT_ffffff8008a5ae58 >> 3 & 1) != 0) {
                  FUN_ffffff80080fcfec
                            (&DAT_ffffff80087ca968,s_sunxi_spi_mode_check_ffffff80086f4fe0,0x484,
                             (long)*(short *)(*(long *)(lVar12 + 8) + 0x2c0));
                }
              }
              else {
                FUN_ffffff80083f1730(*(undefined8 *)(lVar12 + 0x10));
                FUN_ffffff80083f16b0(*(undefined8 *)(lVar12 + 0x10));
                FUN_ffffff80083f4b30(0,(int)plVar11[-8],0,*(undefined8 *)(lVar12 + 0x10));
                *(undefined4 *)(lVar12 + 0xa60) = 0;
                if ((DAT_ffffff8008a5ae58 >> 3 & 1) != 0) {
                  FUN_ffffff80080fcfec
                            (&DAT_ffffff80087ca998,s_sunxi_spi_mode_check_ffffff80086f4fe0,0x48a,
                             (long)*(short *)(*(long *)(lVar12 + 8) + 0x2c0));
                }
              }
            }
          }
          else if (plVar11[-9] == 0) {
            if ((*(byte *)(plVar11 + -1) & 0xe) == 8) {
              FUN_ffffff80083f16b0(*(undefined8 *)(lVar12 + 0x10));
              FUN_ffffff80083f1770(*(undefined8 *)(lVar12 + 0x10));
              FUN_ffffff80083f4b30((int)plVar11[-8],0,0,*(undefined8 *)(lVar12 + 0x10));
              *(undefined4 *)(lVar12 + 0xa60) = 6;
              if ((DAT_ffffff8008a5ae58 >> 3 & 1) != 0) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087ca8a8,s_sunxi_spi_mode_check_ffffff80086f4fe0,0x469,
                           (long)*(short *)(*(long *)(lVar12 + 8) + 0x2c0));
              }
            }
            else if ((*(byte *)(plVar11 + -1) & 0xe) == 4) {
              FUN_ffffff80083f1730(*(undefined8 *)(lVar12 + 0x10));
              FUN_ffffff80083f16f0(*(undefined8 *)(lVar12 + 0x10));
              FUN_ffffff80083f4b30((int)plVar11[-8],0,0,*(undefined8 *)(lVar12 + 0x10));
              *(undefined4 *)(lVar12 + 0xa60) = 4;
              if ((DAT_ffffff8008a5ae58 >> 3 & 1) != 0) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087ca8d8,s_sunxi_spi_mode_check_ffffff80086f4fe0,0x46f,
                           (long)*(short *)(*(long *)(lVar12 + 8) + 0x2c0));
              }
            }
            else {
              FUN_ffffff80083f1730(*(undefined8 *)(lVar12 + 0x10));
              FUN_ffffff80083f16b0(*(undefined8 *)(lVar12 + 0x10));
              FUN_ffffff80083f4b30
                        ((int)plVar11[-8],0,(int)plVar11[-8],*(undefined8 *)(lVar12 + 0x10));
              *(undefined4 *)(lVar12 + 0xa60) = 1;
              if ((DAT_ffffff8008a5ae58 >> 3 & 1) != 0) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087ca908,s_sunxi_spi_mode_check_ffffff80086f4fe0,0x475,
                           (long)*(short *)(*(long *)(lVar12 + 8) + 0x2c0));
              }
            }
          }
          else {
            puVar2 = (uint *)(*(long *)(lVar12 + 0x10) + 8);
            DataSynchronizationBarrier(3,1,0);
            DataSynchronizationBarrier(3,2,0);
            *puVar2 = *puVar2 & 0xfffffeff;
            FUN_ffffff80083f4b30((int)plVar11[-8],0,(int)plVar11[-8],*(undefined8 *)(lVar12 + 0x10))
            ;
            *(undefined4 *)(lVar12 + 0xa60) = 2;
            if ((DAT_ffffff8008a5ae58 >> 3 & 1) != 0) {
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087ca870,s_sunxi_spi_mode_check_ffffff80086f4fe0,0x461,
                         (long)*(short *)(*(long *)(lVar12 + 8) + 0x2c0));
            }
          }
          FUN_ffffff8008684008(lVar10,uVar5);
          FUN_ffffff80083f14d8(0x1700,lVar14);
          if ((DAT_ffffff8008a5ae58 & 5) == 5) {
            if ((DAT_ffffff8008a5ae58 >> 2 & 1) != 0) {
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087ca9c8,s_sunxi_spi_xfer_ffffff80086f4fd0,0x5a8,
                         (long)*(short *)(*(long *)(lVar12 + 8) + 0x2c0));
            }
            FUN_ffffff80083f4bd0(lVar12,0,0x40);
            uVar9 = *(uint *)(plVar11 + -8);
            lVar7 = *(long *)(*(long *)(lVar8 + 0x2b0) + 0xa0);
            uVar5 = *(undefined8 *)(lVar7 + 0x10);
            switch(*(undefined4 *)(lVar7 + 0xa60)) {
            case 0:
            case 3:
            case 5:
              goto switchD_ffffff80083f4eec_caseD_0;
            case 1:
            case 4:
            case 6:
              goto switchD_ffffff80083f4eec_caseD_1;
            case 2:
              goto switchD_ffffff80083f4eec_caseD_2;
            }
          }
          else {
            uVar9 = *(uint *)(plVar11 + -8);
            lVar7 = *(long *)(*(long *)(lVar8 + 0x2b0) + 0xa0);
            uVar5 = *(undefined8 *)(lVar7 + 0x10);
            switch(*(undefined4 *)(lVar7 + 0xa60)) {
            case 0:
            case 3:
            case 5:
switchD_ffffff80083f4eec_caseD_0:
              if (uVar9 < 0x41) {
                if ((DAT_ffffff8008a5ae58 >> 3 & 1) != 0) {
                  FUN_ffffff80080fcfec
                            (&DAT_ffffff80087caa10,s_sunxi_spi_dma_transfer_ffffff80086f4ff8,0x525,
                             (long)*(short *)(*(long *)(lVar7 + 8) + 0x2c0));
                }
                FUN_ffffff80083f13d8(uVar5);
                FUN_ffffff80083f28d8(*(undefined8 *)(lVar8 + 0x2b0),plVar11 + -9,plVar11 + -8);
              }
              else {
                if ((DAT_ffffff8008a5ae58 >> 3 & 1) != 0) {
                  FUN_ffffff80080fcfec
                            (&DAT_ffffff80087ca9e8,s_sunxi_spi_dma_transfer_ffffff80086f4ff8,0x51f,
                             (long)*(short *)(*(long *)(lVar7 + 8) + 0x2c0));
                }
                FUN_ffffff80083f1520(0x1000,uVar5);
                FUN_ffffff80083f3898(*(undefined8 *)(lVar8 + 0x2b0),plVar15);
                FUN_ffffff80083f13d8(uVar5);
              }
              goto joined_r0xffffff80083f4fc4;
            case 1:
            case 4:
            case 6:
switchD_ffffff80083f4eec_caseD_1:
              if (uVar9 < 0x41) {
                if ((DAT_ffffff8008a5ae58 >> 3 & 1) != 0) {
                  FUN_ffffff80080fcfec
                            (&DAT_ffffff80087caa60,s_sunxi_spi_dma_transfer_ffffff80086f4ff8,0x537,
                             (long)*(short *)(*(long *)(lVar7 + 8) + 0x2c0));
                }
                FUN_ffffff80083f13d8(uVar5);
                FUN_ffffff80083f26e8(*(undefined8 *)(lVar8 + 0x2b0),plVar15,plVar11 + -8);
                goto joined_r0xffffff80083f4fc4;
              }
              if ((DAT_ffffff8008a5ae58 >> 3 & 1) != 0) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087caa38,s_sunxi_spi_dma_transfer_ffffff80086f4ff8,0x532,
                           (long)*(short *)(*(long *)(lVar7 + 8) + 0x2c0));
              }
              break;
            case 2:
switchD_ffffff80083f4eec_caseD_2:
              if (uVar9 < 0x41) {
                if ((DAT_ffffff8008a5ae58 >> 3 & 1) != 0) {
                  FUN_ffffff80080fcfec
                            (&DAT_ffffff80087caab0,s_sunxi_spi_dma_transfer_ffffff80086f4ff8,0x548,
                             (long)*(short *)(*(long *)(lVar7 + 8) + 0x2c0));
                }
                if (uVar9 != 0) {
                  FUN_ffffff80083f13d8(uVar5);
                  FUN_ffffff80083f26e8(*(undefined8 *)(lVar8 + 0x2b0),plVar15,plVar11 + -8);
                  FUN_ffffff80083f28d8(*(undefined8 *)(lVar8 + 0x2b0),plVar11 + -9,plVar11 + -8);
                }
                goto joined_r0xffffff80083f4fc4;
              }
              if ((DAT_ffffff8008a5ae58 >> 3 & 1) != 0) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087caa88,s_sunxi_spi_dma_transfer_ffffff80086f4ff8,0x541,
                           (long)*(short *)(*(long *)(lVar7 + 8) + 0x2c0));
              }
              FUN_ffffff80083f1520(0x1000,uVar5);
              FUN_ffffff80083f3898(*(undefined8 *)(lVar8 + 0x2b0),plVar15);
              break;
            default:
              goto switchD_ffffff80083f4eec_default;
            }
            FUN_ffffff80083f13d8(uVar5);
            FUN_ffffff80083f3940(*(undefined8 *)(lVar8 + 0x2b0),plVar15);
          }
joined_r0xffffff80083f4fc4:
          if ((DAT_ffffff8008a5ae58 & 5) == 5) {
            if ((DAT_ffffff8008a5ae58 >> 2 & 1) != 0) {
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087ca9c8,s_sunxi_spi_xfer_ffffff80086f4fd0,0x5b3,
                         (long)*(short *)(*(long *)(lVar12 + 8) + 0x2c0));
            }
            FUN_ffffff80083f4bd0(lVar12,0,0x40);
          }
switchD_ffffff80083f4eec_default:
          lVar7 = FUN_ffffff8008680938(lVar12 + 0xaf0,0x4e2);
          if (lVar7 == 0) {
            iVar3 = -1;
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087caad8,s_sunxi_spi_xfer_ffffff80086f4fd0,0x5bc,
                       (long)*(short *)(*(long *)(lVar8 + 0x2b0) + 0x2c0));
            FUN_ffffff80083f4bd0(lVar12,0,0x40);
            FUN_ffffff80084838a4(lVar14);
          }
          else {
            iVar3 = 0;
            if (*(int *)(lVar12 + 0xa9c) < 0) {
              iVar3 = -1;
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087cab18,s_sunxi_spi_xfer_ffffff80086f4fd0,0x5c2,
                         (long)*(short *)(*(long *)(lVar8 + 0x2b0) + 0x2c0));
            }
          }
          uVar5 = FUN_ffffff8008683c10(lVar10);
          FUN_ffffff80083f2428(lVar12,lVar12 + 0x30);
          FUN_ffffff80083f2428(lVar12,lVar12 + 0x548);
          FUN_ffffff8008684008(lVar10,uVar5);
          plVar15 = *(long **)(lVar12 + 0x38);
          if (((*(code **)(*plVar15 + 0x110) != (code *)0x0) &&
              (iVar4 = (**(code **)(*plVar15 + 0x110))(plVar15), iVar4 == 0)) &&
             (*(code **)(*plVar15 + 0x118) != (code *)0x0)) {
            (**(code **)(*plVar15 + 0x118))(plVar15);
          }
          plVar15 = *(long **)(lVar12 + 0x550);
          if (((*(code **)(*plVar15 + 0x110) != (code *)0x0) &&
              (iVar4 = (**(code **)(*plVar15 + 0x110))(plVar15), iVar4 == 0)) &&
             (*(code **)(*plVar15 + 0x118) != (code *)0x0)) {
            (**(code **)(*plVar15 + 0x118))(plVar15);
          }
          if (*(int *)(lVar12 + 0xa60) != 7) {
            *(undefined4 *)(lVar12 + 0xa60) = 7;
          }
          if (iVar3 != 0) {
            iVar3 = -1;
            goto LAB_ffffff80083f4f3c;
          }
          *(int *)((long)plVar6 + -0xc) = *(int *)((long)plVar6 + -0xc) + (int)plVar11[-8];
          if (*(short *)((long)plVar11 + -6) != 0) {
            FUN_ffffff8008270010(*(short *)((long)plVar11 + -6));
          }
          if (bVar13 != 0) {
            (**(code **)(param_1 + 0x68))(lVar8,0);
          }
          plVar11 = (long *)*plVar11;
        } while (plVar6 + -8 != plVar11);
        *(undefined4 *)(plVar6 + -1) = 0;
        (*(code *)plVar6[-4])(plVar6[-3]);
        if (bVar13 == 0) {
LAB_ffffff80083f4f4c:
          (**(code **)(param_1 + 0x68))(lVar8,0);
        }
      }
      FUN_ffffff80083f4930(lVar8,0);
      uVar5 = FUN_ffffff8008683c10(lVar1);
      lVar8 = *(long *)(param_1 + 0x30);
    }
    *(undefined4 *)(param_1 + -0x10) = 1;
    FUN_ffffff8008684008(lVar1,uVar5);
  }
  else {
    FUN_ffffff80080fcfec(s_spi_already_suspend__exit_work_ffffff80087ca7f0);
    FUN_ffffff8008684008(lVar1,uVar5);
  }
  return;
}

