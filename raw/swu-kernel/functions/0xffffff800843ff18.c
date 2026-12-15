// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff800843ff18
// address: 0xffffff800843ff18
// body: available
// range: 0xffffff800843ff18-0xffffff8008440513 inclusive
// range: 0xffffff8008440518-0xffffff8008440dd3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800843ff18(long param_1,undefined2 *param_2,int param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  char cVar9;
  uint uVar10;
  ulong uVar11;
  ushort uVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  long local_38;
  long lStack_30;
  long local_28;
  long lStack_20;
  
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_1 + 0x18);
  if ((param_2 == (undefined2 *)0x0) || (param_3 < 1 || (undefined2 *)0xfffffffffffff000 < param_2))
  {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d3450,s_sunxi_i2c_xfer_ffffff80086f9648,0x710,
               *(undefined4 *)(lVar8 + 8));
    return -0x16;
  }
  if ((DAT_ffffff8008a60f78 >> 2 & 1) != 0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d3478,s_sunxi_i2c_xfer_ffffff80086f9648,0x714,
               *(undefined4 *)(lVar8 + 8),param_3);
  }
  if ((DAT_ffffff8008a60f78 >> 4 & 1) != 0) {
    uVar7 = 0;
    do {
      FUN_ffffff80080fcfec(s_num___d__data__ffffff80087d3498,uVar7);
      lVar13 = *(long *)(param_2 + uVar7 * 8 + 4);
      if (lVar13 == 0) {
        FUN_ffffff80080fcfec(s_4vdevice_get_video_timing_info_f_ffffff80087aeea1 + 0x27);
      }
      else {
        if (param_2[uVar7 * 8 + 2] != 0) {
          uVar12 = 0;
          while( true ) {
            uVar11 = (ulong)uVar12;
            uVar12 = uVar12 + 1;
            FUN_ffffff80080fcfec(s__02x_ffffff80087a3bb8,*(undefined1 *)(lVar13 + uVar11));
            if ((ushort)param_2[uVar7 * 8 + 2] <= uVar12) break;
            lVar13 = *(long *)(param_2 + uVar7 * 8 + 4);
          }
        }
        FUN_ffffff80080fcfec(s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30);
      }
      uVar10 = (int)uVar7 + 1;
      uVar7 = (ulong)(ushort)uVar10;
    } while ((int)(uVar10 & 0xffff) < param_3);
  }
  FUN_ffffff800809a790(&local_38);
  iVar5 = FUN_ffffff8008383108(*(undefined8 *)(lVar8 + 0x3d0),4);
  if (iVar5 < 0) goto LAB_ffffff8008440260;
  if (*(int *)(lVar8 + 0x460) == 0) {
    if ((DAT_ffffff8008a60f78 >> 3 & 1) != 0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d3690,s_sunxi_i2c_xfer_ffffff80086f9648,0x72b,
                 *(undefined4 *)(lVar8 + 8));
    }
    uVar15 = 1;
    uVar10 = 1;
    if (0 < *(int *)(param_1 + 0x6c)) {
      do {
        puVar1 = (uint *)(*(long *)(lVar8 + 0x450) + 0x18);
        DataSynchronizationBarrier(3,1,0);
        DataSynchronizationBarrier(3,2,0);
        *puVar1 = *puVar1 | 1;
        FUN_ffffff800826ffd8(0x68dbc);
        DataSynchronizationBarrier(3,1,0);
        if ((((*(uint *)(*(long *)(lVar8 + 0x450) + 0x10) & 0xff) == 0xf8) ||
            (DataSynchronizationBarrier(3,1,0),
            (*(uint *)(*(long *)(lVar8 + 0x450) + 0x10) & 0xff) == 0)) ||
           (DataSynchronizationBarrier(3,1,0),
           (*(uint *)(*(long *)(lVar8 + 0x450) + 0x10) & 0xff) == 0xb0)) {
LAB_ffffff80084400ec:
          lVar13 = lVar8 + 0x3d8;
          uVar6 = FUN_ffffff8008683c10(lVar13);
          *(undefined2 **)(lVar8 + 0x418) = param_2;
          *(int *)(lVar8 + 0x420) = param_3;
          puVar1 = (uint *)(*(long *)(lVar8 + 0x450) + 0xc);
          *(undefined4 *)(lVar8 + 0xc) = 2;
          *(undefined4 *)(lVar8 + 0x424) = 0;
          *(undefined4 *)(lVar8 + 0x428) = 0;
          DataSynchronizationBarrier(3,1,0);
          DataSynchronizationBarrier(3,2,0);
          *puVar1 = *puVar1 & 0xffffffc7 | 0x80;
          puVar1 = (uint *)(*(long *)(lVar8 + 0x450) + 0xc);
          DataSynchronizationBarrier(3,1,0);
          DataSynchronizationBarrier(3,2,0);
          *puVar1 = *puVar1 & 0xfffffff3;
          puVar1 = (uint *)(*(long *)(lVar8 + 0x450) + 0x1c);
          DataSynchronizationBarrier(3,1,0);
          DataSynchronizationBarrier(3,2,0);
          *puVar1 = *puVar1 & 0xfffffffc;
          FUN_ffffff8008684008(lVar13,uVar6);
          uVar2 = *(undefined4 *)(lVar8 + 8);
          puVar1 = (uint *)(*(long *)(lVar8 + 0x450) + 0xc);
          DataSynchronizationBarrier(3,1,0);
          DataSynchronizationBarrier(3,2,0);
          *puVar1 = *puVar1 & 0xfffffff7 | 0x20;
          iVar5 = 0xff;
          do {
            uVar3 = *puVar1;
            DataSynchronizationBarrier(3,1,0);
            iVar5 = iVar5 + -1;
            if ((uVar3 >> 5 & 1) == 0) {
              lVar14 = (long)*(int *)(lVar8 + 0x78);
              bVar4 = *(int *)(lVar8 + 0x420) == 0;
              *(undefined4 *)(lVar8 + 0xc) = 4;
              if (bVar4 && lVar14 == 0) {
                iVar5 = *(int *)(lVar8 + 0x424);
                goto LAB_ffffff8008440258;
              }
              if (bVar4 || lVar14 == 0) goto LAB_ffffff8008440250;
              FUN_ffffff800806dd28(&local_28,0);
              goto LAB_ffffff800844020c;
            }
          } while (iVar5 != 0);
          FUN_ffffff80080fcfec(&DAT_ffffff80087d3820,s_twi_start_ffffff80086f9710,0x1e0,uVar2);
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087d2d08,s_sunxi_i2c_do_xfer_ffffff80086f96c0,0x771,
                     *(undefined4 *)(lVar8 + 8),*(long *)(*(long *)(lVar8 + 0x80) + 0x98) + 8);
          puVar1 = (uint *)(*(long *)(lVar8 + 0x450) + 0x18);
          DataSynchronizationBarrier(3,1,0);
          DataSynchronizationBarrier(3,2,0);
          *puVar1 = *puVar1 | 1;
          puVar1 = (uint *)(*(long *)(lVar8 + 0x450) + 0xc);
          DataSynchronizationBarrier(3,1,0);
          DataSynchronizationBarrier(3,2,0);
          *puVar1 = *puVar1 & 0xffffff47;
          *(uint *)(lVar8 + 0xc) = uVar3 >> 5 & 1;
        }
        else {
          if ((DAT_ffffff8008a60f78 >> 2 & 1) != 0) {
            DataSynchronizationBarrier(3,1,0);
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087d36b8,s_sunxi_i2c_do_xfer_ffffff80086f96c0,0x757,
                       *(undefined4 *)(lVar8 + 8),
                       (char)*(undefined4 *)(*(long *)(lVar8 + 0x450) + 0x10));
          }
          uVar2 = *(undefined4 *)(lVar8 + 8);
          lVar13 = *(long *)(lVar8 + 0x450);
          DataSynchronizationBarrier(3,1,0);
          DataSynchronizationBarrier(3,2,0);
          *(uint *)(lVar13 + 0x20) = *(uint *)(lVar13 + 0x20) | 4;
          cVar9 = '\t';
          do {
            iVar5 = FUN_ffffff800843c7d0(lVar13);
            if (((iVar5 != 0) && (iVar5 = FUN_ffffff800843c7d0(lVar13), iVar5 != 0)) &&
               (iVar5 = FUN_ffffff800843c7d0(lVar13), iVar5 != 0)) break;
            cVar9 = cVar9 + -1;
            FUN_ffffff800843c808(lVar13,0);
            FUN_ffffff800826ffd8(0x418958);
            FUN_ffffff800843c808(lVar13,1);
            FUN_ffffff800826ffd8(0x418958);
          } while (cVar9 != '\0');
          iVar5 = FUN_ffffff800843c7d0(lVar13);
          if (iVar5 != 0) {
            FUN_ffffff800843fdd0(lVar13);
            goto LAB_ffffff80084400ec;
          }
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087d36e8,s_twi_send_clk_9pulse_ffffff80086f96d8,0x261,uVar2);
          FUN_ffffff800843fdd0(lVar13);
        }
        if ((DAT_ffffff8008a60f78 >> 2 & 1) != 0) {
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087d37a0,s_sunxi_i2c_xfer_ffffff80086f9648,0x734,
                     *(undefined4 *)(lVar8 + 0x330),uVar10);
        }
        uVar10 = uVar15 + 1;
        uVar15 = uVar10 & 0xff;
        FUN_ffffff800826ffd8(0x68dbc);
        uVar10 = uVar10 & 0xff;
      } while ((int)uVar15 <= *(int *)(param_1 + 0x6c));
    }
    iVar5 = -0x79;
    goto LAB_ffffff8008440260;
  }
  if ((DAT_ffffff8008a60f78 >> 3 & 1) != 0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d34a8,s_sunxi_i2c_xfer_ffffff80086f9648,0x727,
               *(undefined4 *)(lVar8 + 8));
  }
  lVar13 = lVar8 + 0x3d8;
  uVar6 = FUN_ffffff8008683c10(lVar13);
  *(undefined1 *)(lVar8 + 0x46c) = 0;
  FUN_ffffff8008684008(lVar13,uVar6);
  FUN_ffffff800843ca68(*(undefined8 *)(lVar8 + 0x450));
  FUN_ffffff800843c9d8(0xf0000,*(undefined8 *)(lVar8 + 0x450));
  FUN_ffffff800843fa88(*(undefined8 *)(lVar8 + 0x450));
  iVar5 = FUN_ffffff800843c890(*(undefined8 *)(lVar8 + 0x450));
  if (iVar5 != 0) {
    puVar1 = (uint *)(*(long *)(lVar8 + 0x450) + 0x21c);
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    *puVar1 = *puVar1 | 0x40;
    if ((DAT_ffffff8008a60f78 >> 4 & 1) != 0) {
      DataSynchronizationBarrier(3,1,0);
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d2160,s_i2c_clear_txfifo_ffffff80086f9658,0x381,0x21c,*puVar1);
    }
  }
  if (param_3 == 1) {
    if ((param_2[1] & 1) == 0) {
      FUN_ffffff800843cda0(*(undefined8 *)(lVar8 + 0x450));
      if ((*(long *)(lVar8 + 0x470) == 0) || ((ushort)param_2[2] < 0x20)) {
        if ((DAT_ffffff8008a60f78 >> 2 & 1) != 0) {
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087d3548,s_sunxi_i2c_drv_do_xfer_ffffff80086f9690,0x5c9,
                     *(undefined4 *)(lVar8 + 8));
        }
        *(undefined2 **)(lVar8 + 0x418) = param_2;
        FUN_ffffff800843eaa8(lVar8 + 0x450,*param_2,param_2[1]);
        if (param_2[2] == 1) {
          FUN_ffffff800843ce20(0,*(undefined8 *)(lVar8 + 0x450));
          FUN_ffffff800843cae8(param_2[2],*(undefined8 *)(lVar8 + 0x450));
        }
        else {
          FUN_ffffff800843ce20(1,*(undefined8 *)(lVar8 + 0x450));
          FUN_ffffff800843cae8((ushort)param_2[2] - 1,*(undefined8 *)(lVar8 + 0x450));
        }
        FUN_ffffff800843cb78(1,*(undefined8 *)(lVar8 + 0x450));
        FUN_ffffff800843ca68(*(undefined8 *)(lVar8 + 0x450));
        FUN_ffffff800843fb08(*(undefined8 *)(lVar8 + 0x450));
        FUN_ffffff800843c850(*(undefined8 *)(lVar8 + 0x450));
        FUN_ffffff800843ebb0(lVar8 + 8,lVar8 + 0x450,param_2);
        goto LAB_ffffff8008440448;
      }
      if ((DAT_ffffff8008a60f78 >> 2 & 1) != 0) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087d3520,s_sunxi_i2c_drv_do_xfer_ffffff80086f9690,0x5c4,
                   *(undefined4 *)(lVar8 + 8));
      }
      *(undefined2 **)(lVar8 + 0x418) = param_2;
      FUN_ffffff800843eaa8(lVar8 + 0x450,*param_2,param_2[1]);
      FUN_ffffff800843ce20(1,*(undefined8 *)(lVar8 + 0x450));
      FUN_ffffff800843cae8((ushort)param_2[2] - 1,*(undefined8 *)(lVar8 + 0x450));
      FUN_ffffff800843cb78(1,*(undefined8 *)(lVar8 + 0x450));
      FUN_ffffff800843ca68(*(undefined8 *)(lVar8 + 0x450));
      FUN_ffffff800843fb08(*(undefined8 *)(lVar8 + 0x450));
      FUN_ffffff800843cc08(0x100,*(undefined8 *)(lVar8 + 0x450));
      FUN_ffffff800843c850(*(undefined8 *)(lVar8 + 0x450));
      *(long *)(lVar8 + 0x480) = *(long *)(lVar8 + 0x470);
      *(undefined4 *)(*(long *)(lVar8 + 0x470) + 0x14) = 1;
      *(undefined4 *)(*(long *)(lVar8 + 0x480) + 0x18) = 1;
      *(uint *)(*(long *)(lVar8 + 0x480) + 0x10) = (uint)(ushort)param_2[2];
      iVar5 = FUN_ffffff800843d858(lVar8,*(undefined8 *)(param_2 + 4));
    }
    else {
      puVar1 = (uint *)(*(long *)(lVar8 + 0x450) + 0x200);
      DataSynchronizationBarrier(3,1,0);
      DataSynchronizationBarrier(3,2,0);
      *puVar1 = *puVar1 | 0x10000000;
      if ((DAT_ffffff8008a60f78 >> 4 & 1) != 0) {
        DataSynchronizationBarrier(3,1,0);
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087d2160,s_i2c_enable_read_tran_mode_ffffff80086f9670,0x30c,0x200,
                   *puVar1);
      }
      FUN_ffffff800843ce20(0,*(undefined8 *)(lVar8 + 0x450));
      if ((*(long *)(lVar8 + 0x478) == 0) || ((ushort)param_2[2] < 0x20)) {
        if ((DAT_ffffff8008a60f78 >> 2 & 1) != 0) {
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087d34f8,s_sunxi_i2c_drv_do_xfer_ffffff80086f9690,0x5ba,
                     *(undefined4 *)(lVar8 + 8));
        }
        iVar5 = FUN_ffffff800843fcc0(lVar8,param_2,1);
      }
      else {
        if ((DAT_ffffff8008a60f78 >> 2 & 1) != 0) {
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087d34d0,s_sunxi_i2c_drv_do_xfer_ffffff80086f9690,0x5b6,
                     *(undefined4 *)(lVar8 + 8));
        }
        iVar5 = FUN_ffffff800843fb90(lVar8,param_2,1);
      }
    }
LAB_ffffff8008440440:
    if (iVar5 != 0) goto LAB_ffffff8008440260;
  }
  else {
    if ((param_3 == 2) && ((param_2[9] & 1) != 0)) {
      FUN_ffffff800843cda0(*(undefined8 *)(lVar8 + 0x450));
      FUN_ffffff800843ce20(param_2[2],*(undefined8 *)(lVar8 + 0x450));
      if ((*(long *)(lVar8 + 0x478) == 0) || ((ushort)param_2[10] < 0x20)) {
        if ((DAT_ffffff8008a60f78 >> 2 & 1) != 0) {
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087d34f8,s_sunxi_i2c_drv_do_xfer_ffffff80086f9690,0x5d8,
                     *(undefined4 *)(lVar8 + 8));
        }
        iVar5 = FUN_ffffff800843fcc0(lVar8,param_2,2);
      }
      else {
        if ((DAT_ffffff8008a60f78 >> 2 & 1) != 0) {
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087d34d0,s_sunxi_i2c_drv_do_xfer_ffffff80086f9690,0x5d4,
                     *(undefined4 *)(lVar8 + 8));
        }
        iVar5 = FUN_ffffff800843fb90(lVar8,param_2,2);
      }
      goto LAB_ffffff8008440440;
    }
    FUN_ffffff800843cda0(*(undefined8 *)(lVar8 + 0x450));
    FUN_ffffff800843ce20(1,*(undefined8 *)(lVar8 + 0x450));
    if ((*(long *)(lVar8 + 0x470) != 0) &&
       (iVar5 = (uint)(ushort)param_2[2] * param_3, 0x1f < iVar5)) {
      if ((DAT_ffffff8008a60f78 >> 2 & 1) != 0) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087d3570,s_sunxi_i2c_drv_do_xfer_ffffff80086f9690,0x5e3,
                   *(undefined4 *)(lVar8 + 8));
        iVar5 = (uint)(ushort)param_2[2] * param_3;
      }
      *(undefined2 **)(lVar8 + 0x418) = param_2;
      FUN_ffffff800843eaa8(lVar8 + 0x450,*param_2,param_2[1]);
      FUN_ffffff800843ce20(1,*(undefined8 *)(lVar8 + 0x450));
      FUN_ffffff800843cae8((ushort)param_2[2] - 1,*(undefined8 *)(lVar8 + 0x450));
      FUN_ffffff800843ceb0(*(undefined4 *)(lVar8 + 0x468),*(undefined8 *)(lVar8 + 0x450));
      FUN_ffffff800843cb78(param_3,*(undefined8 *)(lVar8 + 0x450));
      uVar7 = FUN_ffffff8008150d68((long)iVar5,0x24080c0);
      if ((uVar7 == 0) || (0xfffffffffffff000 < uVar7)) {
        iVar5 = -0xc;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087d37f8,s_sunxi_i2c_drv_dma_mulpk_write_ffffff80086f96f0,0x52f,
                   *(undefined4 *)(lVar8 + 8));
        goto LAB_ffffff8008440260;
      }
      uVar12 = param_2[2];
      uVar11 = 0;
      uVar10 = 0;
      do {
        uVar15 = (int)uVar11 + 1;
        lVar14 = uVar11 * 8;
        uVar11 = (ulong)(ushort)uVar15;
        FUN_ffffff8008270300
                  (uVar7 + (long)(int)(uVar12 * uVar10),*(undefined8 *)(param_2 + lVar14 + 4),uVar12
                  );
        uVar10 = uVar15 & 0xffff;
      } while ((int)(uVar15 & 0xffff) < param_3);
      FUN_ffffff800843ca68(*(undefined8 *)(lVar8 + 0x450));
      FUN_ffffff800843fb08(*(undefined8 *)(lVar8 + 0x450));
      FUN_ffffff800843cc08(0x100,*(undefined8 *)(lVar8 + 0x450));
      FUN_ffffff800843c850(*(undefined8 *)(lVar8 + 0x450));
      *(long *)(lVar8 + 0x480) = *(long *)(lVar8 + 0x470);
      *(undefined4 *)(*(long *)(lVar8 + 0x470) + 0x14) = 1;
      *(undefined4 *)(*(long *)(lVar8 + 0x480) + 0x18) = 1;
      *(int *)(*(long *)(lVar8 + 0x480) + 0x10) = iVar5;
      iVar5 = FUN_ffffff800843d858(lVar8,uVar7);
      FUN_ffffff8008151e68(uVar7);
      goto LAB_ffffff8008440440;
    }
    if ((DAT_ffffff8008a60f78 >> 2 & 1) != 0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d35a8,s_sunxi_i2c_drv_do_xfer_ffffff80086f9690,0x5e8,
                 *(undefined4 *)(lVar8 + 8));
    }
    *(undefined2 **)(lVar8 + 0x418) = param_2;
    uVar7 = 0;
    FUN_ffffff800843eaa8(lVar8 + 0x450,*param_2,param_2[1]);
    FUN_ffffff800843ce20(1,*(undefined8 *)(lVar8 + 0x450));
    FUN_ffffff800843cae8((ushort)param_2[2] - 1,*(undefined8 *)(lVar8 + 0x450));
    FUN_ffffff800843ceb0(*(undefined4 *)(lVar8 + 0x468),*(undefined8 *)(lVar8 + 0x450));
    FUN_ffffff800843cb78(param_3,*(undefined8 *)(lVar8 + 0x450));
    FUN_ffffff800843ca68(*(undefined8 *)(lVar8 + 0x450));
    FUN_ffffff800843fb08(*(undefined8 *)(lVar8 + 0x450));
    FUN_ffffff800843c850(*(undefined8 *)(lVar8 + 0x450));
    do {
      uVar10 = (int)uVar7 + 1;
      FUN_ffffff800843ebb0(lVar8 + 8,lVar8 + 0x450,param_2 + uVar7 * 8);
      uVar7 = (ulong)(ushort)uVar10;
    } while ((int)(uVar10 & 0xffff) < param_3);
  }
LAB_ffffff8008440448:
  cVar9 = *(char *)(lVar8 + 0x46c);
  lVar14 = (long)*(int *)(lVar8 + 0x78);
  if (cVar9 != '\0' && lVar14 == 0) {
LAB_ffffff80084404e4:
    if (cVar9 != '\x02') {
      if ((DAT_ffffff8008a60f78 >> 2 & 1) != 0) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087d3668,s_i2c_sunxi_drv_complete_ffffff80086f96a8,0x49b,
                   *(undefined4 *)(lVar8 + 8));
      }
      uVar6 = FUN_ffffff8008683c10(lVar13);
      *(undefined1 *)(lVar8 + 0x46c) = 0;
      FUN_ffffff8008684008(lVar13,uVar6);
      iVar5 = param_3;
      goto LAB_ffffff8008440260;
    }
    iVar5 = -0x46;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d3620,s_i2c_sunxi_drv_complete_ffffff80086f96a8,0x491,
               *(undefined4 *)(lVar8 + 8),*(undefined4 *)(lVar8 + 0x424),
               **(undefined2 **)(lVar8 + 0x418));
  }
  else {
    if (cVar9 == '\0' && lVar14 != 0) {
      FUN_ffffff800806dd28(&local_28,0);
      while( true ) {
        FUN_ffffff800806df28(lVar8 + 0x3e0,&local_28,2);
        bVar4 = *(char *)(lVar8 + 0x46c) != '\0';
        if (bVar4 && lVar14 == 0) break;
        if (bVar4 || lVar14 == 0) goto LAB_ffffff80084404d0;
        lVar14 = FUN_ffffff8008682bc0(lVar14);
      }
      lVar14 = 1;
LAB_ffffff80084404d0:
      FUN_ffffff800806dd70(lVar8 + 0x3e0,&local_28);
    }
    if (lVar14 != 0) {
      cVar9 = *(char *)(lVar8 + 0x46c);
      goto LAB_ffffff80084404e4;
    }
    iVar5 = -0x3e;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d35e0,s_i2c_sunxi_drv_complete_ffffff80086f96a8,0x486,
               *(undefined4 *)(lVar8 + 8),**(undefined2 **)(lVar8 + 0x418));
  }
  FUN_ffffff800843fe10(lVar8,0x200,0x20);
  FUN_ffffff800843c9d8(0xf0000,*(undefined8 *)(lVar8 + 0x450));
  FUN_ffffff800843fa88(*(undefined8 *)(lVar8 + 0x450));
LAB_ffffff8008440260:
  *(undefined8 *)(*(long *)(lVar8 + 0x3d0) + 400) = DAT_ffffff80089b6a80;
  FUN_ffffff8008383970(*(undefined8 *)(lVar8 + 0x3d0),0xd);
  FUN_ffffff800809a790(&local_28);
  if ((DAT_ffffff8008a60f78 >> 4 & 1) == 0) {
    return iVar5;
  }
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087d37d0,s_sunxi_i2c_xfer_ffffff80086f9648,0x743,
             *(undefined4 *)(lVar8 + 8),(lStack_20 + (local_28 - local_38) * 1000000) - lStack_30);
  return iVar5;
LAB_ffffff800844020c:
  FUN_ffffff800806df28(lVar8 + 0x3e0,&local_28,2);
  bVar4 = *(int *)(lVar8 + 0x420) == 0;
  if (bVar4 && lVar14 == 0) goto code_r0xffffff8008440240;
  if (bVar4 || lVar14 == 0) goto LAB_ffffff8008440244;
  lVar14 = FUN_ffffff8008682bc0(lVar14);
  goto LAB_ffffff800844020c;
code_r0xffffff8008440240:
  lVar14 = 1;
LAB_ffffff8008440244:
  FUN_ffffff800806dd70(lVar8 + 0x3e0,&local_28);
LAB_ffffff8008440250:
  iVar5 = *(int *)(lVar8 + 0x424);
  if (lVar14 == 0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d3720,s_sunxi_i2c_do_xfer_ffffff80086f96c0,0x781,
               *(undefined4 *)(lVar8 + 8),*param_2);
    uVar6 = FUN_ffffff8008683c10(lVar13);
    *(undefined8 *)(lVar8 + 0x418) = 0;
    FUN_ffffff8008684008(lVar13,uVar6);
    iVar5 = -0x3e;
  }
  else {
LAB_ffffff8008440258:
    if (param_3 != iVar5) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d3758,s_sunxi_i2c_do_xfer_ffffff80086f96c0,0x788,
                 *(undefined4 *)(lVar8 + 8),iVar5,*param_2);
      iVar5 = -0x46;
    }
  }
  goto LAB_ffffff8008440260;
}

