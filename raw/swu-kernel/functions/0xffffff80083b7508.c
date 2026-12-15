// 功能：功能未能确认；可见将 0x24 写入 plVar11 偏移 0x1a 处的操作。
// rea decompile_all
// name: FUN_ffffff80083b7508
// address: 0xffffff80083b7508
// body: available
// range: 0xffffff80083b7508-0xffffff80083b754b inclusive
// range: 0xffffff80083b7550-0xffffff80083b76fb inclusive
// range: 0xffffff80083b7700-0xffffff80083b7753 inclusive
// range: 0xffffff80083b7758-0xffffff80083b782b inclusive
// range: 0xffffff80083b7830-0xffffff80083b78c3 inclusive
// range: 0xffffff80083b78c8-0xffffff80083b7f3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_ffffff80083b7508
          (long param_1,ulong param_2,uint *param_3,long *param_4,int param_5,undefined8 param_6)

{
  byte bVar1;
  long lVar2;
  bool bVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long *plVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  long lVar15;
  undefined8 uVar16;
  byte bVar17;
  undefined1 *puVar18;
  code *pcVar19;
  int iVar20;
  uint uVar21;
  uint *puVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  long *local_50;
  uint local_1c;
  byte local_18;
  char local_17;
  char local_16;
  char local_15;
  undefined4 local_10;
  ushort local_c;
  
  FUN_ffffff8008014090();
  local_50 = *(long **)(param_1 + 0x28);
  do {
    iVar6 = FUN_ffffff80083ad4b8(local_50);
    if (iVar6 != 0) {
      local_50 = local_50 + -0x42;
      goto LAB_ffffff80083b756c;
    }
    local_50 = (long *)*local_50;
  } while (local_50 != (long *)0x0);
  local_50 = (long *)0x0;
LAB_ffffff80083b756c:
  plVar11 = (long *)FUN_ffffff80083ac6c8(param_1,param_2);
  if (plVar11 == (long *)0x0) {
    plVar11 = (long *)FUN_ffffff80083b7198(param_1,param_2,param_6);
    if (plVar11 == (long *)0x0) {
      return 0;
    }
  }
  else {
    if ((param_5 != 0) || ((*(uint *)((long)plVar11 + 0x744) & 0xfffffff7) != 1)) {
      if (param_4 == (long *)0x0) {
        FUN_ffffff80083ac4e0(plVar11);
      }
      else {
        *param_4 = (long)plVar11;
      }
      if (param_3 == (uint *)0x0) {
        return 2;
      }
      uVar7 = FUN_ffffff80083bc3d8(plVar11,plVar11[0x1c],plVar11[0x1d]);
      *param_3 = uVar7;
      return 2;
    }
    FUN_ffffff80083ac4e0();
  }
  if ((*(byte *)(local_50 + 0x36) >> 2 & 1) == 0) {
    pbVar12 = (byte *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24000c0,0x100);
  }
  else {
    pbVar12 = (byte *)FUN_ffffff8008150d68(0x100,0x24000c1);
  }
  if (pbVar12 == (byte *)0x0) {
    uVar16 = 0;
  }
  else {
    iVar6 = 1;
    uVar7 = (uint)*(byte *)(plVar11 + 0x1a);
    if (uVar7 == 0) {
      uVar7 = 0x24;
    }
    uVar21 = uVar7;
LAB_ffffff80083b762c:
    iVar20 = 3;
    do {
      local_10 = 0x12;
      local_c = (ushort)(byte)uVar21;
      FUN_ffffff8008270600(pbVar12,0,uVar21);
      puVar22 = &local_1c;
      uVar24 = 0;
      uVar8 = FUN_ffffff80083b22d0
                        (plVar11,&local_10,2,pbVar12,uVar21,&local_18,
                         DAT_ffffff8008a57d58 * 0xfa + 0x7d,3,puVar22,0);
      uVar23 = (undefined4)((ulong)puVar22 >> 0x20);
      if (uVar8 == 0) {
        if (uVar21 != local_1c) goto LAB_ffffff80083b76e8;
      }
      else if (((((uVar8 >> 0x1b & 1) == 0) || ((local_18 & 0x70) != 0x70)) || (local_17 != '\x06'))
              || ((1 < (byte)(local_16 - 0x28U) || (local_15 != '\0')))) break;
      iVar20 = iVar20 + -1;
    } while (iVar20 != 0);
    if (uVar8 != 0) {
      if (iVar6 != 2) goto LAB_ffffff80083b7ca4;
      iVar6 = 3;
      FUN_ffffff80083bda18
                (&DAT_ffffff8008782b68,plVar11,0,s_scsi_scan___d_byte_inquiry_faile_ffffff80087c0070
                 ,uVar21);
      uVar21 = uVar7;
      goto LAB_ffffff80083b762c;
    }
LAB_ffffff80083b76e8:
    pbVar13 = pbVar12 + 8;
    pbVar14 = pbVar12 + 0x10;
    bVar5 = 0;
LAB_ffffff80083b7720:
    do {
      if (*pbVar13 == 0) {
        bVar5 = 1;
      }
      else if (!(bool)(0x5e < (byte)(*pbVar13 - 0x20) | bVar5)) {
        pbVar13 = pbVar13 + 1;
        bVar5 = 0;
        if (pbVar13 == pbVar14) break;
        goto LAB_ffffff80083b7720;
      }
      *pbVar13 = 0x20;
      pbVar13 = pbVar13 + 1;
    } while (pbVar13 != pbVar14);
    pbVar13 = pbVar12 + 0x20;
    bVar5 = 0;
LAB_ffffff80083b7778:
    do {
      if (*pbVar14 == 0) {
        bVar5 = 1;
      }
      else if (!(bool)(0x5e < (byte)(*pbVar14 - 0x20) | bVar5)) {
        pbVar14 = pbVar14 + 1;
        bVar5 = 0;
        if (pbVar14 == pbVar13) break;
        goto LAB_ffffff80083b7778;
      }
      *pbVar14 = 0x20;
      pbVar14 = pbVar14 + 1;
    } while (pbVar14 != pbVar13);
    bVar3 = false;
    do {
      if (*pbVar13 == 0) {
        bVar3 = true;
LAB_ffffff80083b78cc:
        *pbVar13 = 0x20;
      }
      else {
        if (0x5e < (byte)(*pbVar13 - 0x20) || bVar3) goto LAB_ffffff80083b78cc;
        bVar3 = false;
      }
      pbVar13 = pbVar13 + 1;
    } while (pbVar13 != pbVar12 + 0x24);
    uVar8 = pbVar12[4] + 5;
    if (0xff < pbVar12[4] + 5) {
      uVar8 = uVar7;
    }
    uVar9 = FUN_ffffff80083bc3d8(plVar11);
    if (iVar6 == 1) {
      uVar10 = 0x24;
      if (((uVar9 >> 10 & 1) == 0) && (uVar10 = 0x3a, (uVar9 >> 0xb & 1) == 0)) {
        uVar10 = uVar8;
        if (*(byte *)(plVar11 + 0x1a) != 0) {
          uVar10 = (uint)*(byte *)(plVar11 + 0x1a);
        }
      }
      if (uVar21 < uVar10) {
        iVar6 = 2;
        uVar21 = uVar10;
        goto LAB_ffffff80083b762c;
      }
    }
    if (uVar8 < uVar21) {
      uVar21 = uVar8;
    }
    *(char *)(plVar11 + 0x1a) = (char)uVar21;
    if (uVar21 < 0x24) {
      if ((*(byte *)(*plVar11 + 0x1b1) >> 4 & 1) == 0) {
        FUN_ffffff8008371470
                  (&DAT_ffffff8008782b68,*plVar11 + 0x210,
                   s_scsi_scan__INQUIRY_result_too_sh_ffffff80087c00c0);
        *(byte *)(*plVar11 + 0x1b1) = *(byte *)(*plVar11 + 0x1b1) | 0x10;
      }
      *(undefined1 *)(plVar11 + 0x1a) = 0x24;
    }
    bVar5 = pbVar12[2] & 7;
    *(byte *)((long)plVar11 + 0xa1) = bVar5;
    if (bVar5 < 2) {
      if (bVar5 == 1) {
        cVar4 = '\x01';
        if ((pbVar12[3] & 0xf) == 1) goto LAB_ffffff80083b7910;
      }
      else {
        cVar4 = '\0';
      }
    }
    else {
LAB_ffffff80083b7910:
      cVar4 = bVar5 + 1;
      *(char *)((long)plVar11 + 0xa1) = cVar4;
    }
    *(char *)(plVar11[0x24] + 0x2f8) = cVar4;
    bVar5 = *(byte *)((long)plVar11 + 0x135) & 0xfb;
    *(byte *)((long)plVar11 + 0x135) = bVar5;
    if (((byte)(*(char *)((long)plVar11 + 0xa1) - 1U) < 3) &&
       ((*(byte *)(*plVar11 + 0x1d8) & 1) == 0)) {
      *(byte *)((long)plVar11 + 0x135) = bVar5 | 4;
    }
    if (param_3 != (uint *)0x0) {
      *param_3 = uVar9;
    }
    bVar5 = *pbVar12 >> 5;
    if (bVar5 == 3) {
      if ((uVar9 >> 0x18 & 1) == 0) {
        uVar16 = 1;
        goto LAB_ffffff80083b7ca8;
      }
LAB_ffffff80083b7980:
      if ((*(byte *)(param_1 + 0x2e4) >> 2 & 1) != 0) goto LAB_ffffff80083b798c;
    }
    else {
      if (bVar5 != 1) goto LAB_ffffff80083b7980;
LAB_ffffff80083b798c:
      if (((*pbVar12 & 0x1f) == 0x1f) && (uVar16 = 1, (param_2 & 0xff00) != 0xc100))
      goto LAB_ffffff80083b7ca8;
    }
    bVar5 = *(byte *)(plVar11 + 0x1a);
    if (bVar5 < 0x24) {
      bVar5 = 0x24;
    }
    lVar2 = local_50[0x36];
    lVar15 = FUN_ffffff800811e8e0(pbVar12,bVar5,0x24000c0);
    plVar11[0x1b] = lVar15;
    if (lVar15 != 0) {
      plVar11[0x1e] = lVar15 + 0x20;
      plVar11[0x1c] = lVar15 + 8;
      plVar11[0x1d] = lVar15 + 0x10;
      iVar6 = FUN_ffffff8008270a20(lVar15 + 8,s_ATA_ffffff80087c00f8,8);
      if (iVar6 == 0) {
        *(byte *)((long)plVar11 + 0x133) = *(byte *)((long)plVar11 + 0x133) | 4;
      }
      if ((uVar9 >> 8 & 1) == 0) {
        bVar5 = *pbVar12 & 0x1f;
        *(byte *)(plVar11 + 0x14) = bVar5;
        bVar17 = pbVar12[1] >> 7;
        *(byte *)(plVar11 + 0x26) = *(byte *)(plVar11 + 0x26) & 0xfe | bVar17;
        if ((plVar11[0x11] & 0xff00U) == 0xc100 && bVar5 != 0x1e) {
          FUN_ffffff80083bda18
                    (&DAT_ffffff800879c798,plVar11,0,
                     s__s__correcting_incorrect_periphe_ffffff80087c0108,
                     s_scsi_add_lun_ffffff80086f21f8);
          bVar5 = 0x1e;
          *(undefined1 *)(plVar11 + 0x14) = 0x1e;
          bVar17 = *(byte *)(plVar11 + 0x26) & 1;
        }
        else if (bVar5 == 0xe || bVar5 == 5) goto LAB_ffffff80083b7a24;
      }
      else {
        bVar17 = 1;
        bVar5 = 5;
        *(undefined1 *)(plVar11 + 0x14) = 5;
        *(byte *)(plVar11 + 0x26) = *(byte *)(plVar11 + 0x26) | 1;
LAB_ffffff80083b7a24:
      }
      bVar1 = *pbVar12;
      bVar3 = false;
      *(byte *)(plVar11 + 0x26) =
           *(byte *)(plVar11 + 0x26) & 0xf0 | *(byte *)(plVar11 + 0x26) & 7 | bVar17 << 3;
      *(byte *)((long)plVar11 + 0xa2) = bVar1 >> 5;
      if ((pbVar12[7] & 1) != 0) {
        bVar3 = (pbVar12[3] & 7) == 2;
      }
      *(byte *)(plVar11 + 0x26) = *(byte *)(plVar11 + 0x26) & 0x7f | bVar3 << 7;
      if ((3 < *(byte *)((long)plVar11 + 0xa1)) ||
         ((0x38 < *(byte *)(plVar11 + 0x1a) && ((pbVar12[0x38] >> 2 & 1) != 0)))) {
        *(byte *)((long)plVar11 + 0x131) = *(byte *)((long)plVar11 + 0x131) | 4;
      }
      bVar17 = pbVar12[7];
      if ((bVar17 & 0x60) != 0) {
        *(byte *)((long)plVar11 + 0x131) = *(byte *)((long)plVar11 + 0x131) | 2;
        bVar17 = pbVar12[7];
      }
      if ((bVar17 >> 4 & 1) != 0) {
        *(byte *)((long)plVar11 + 0x131) = *(byte *)((long)plVar11 + 0x131) | 1;
      }
      uVar16 = FUN_ffffff80083b6448(bVar5);
      if ((pbVar12[3] & 0xf) == 1) {
        puVar18 = &DAT_ffffff80087c0068;
      }
      else {
        puVar18 = &DAT_ffffff800879ae00;
      }
      FUN_ffffff80083bda18
                (&DAT_ffffff80087b8640,plVar11,0,
                 s__s___8s___16s___4s_PQ___d_ANSI____ffffff80087c0158,uVar16,plVar11[0x1c],
                 plVar11[0x1d],plVar11[0x1e],CONCAT44(uVar23,(uint)*(byte *)((long)plVar11 + 0xa2)),
                 CONCAT44(uVar24,(uint)pbVar12[2]) & 0xffffffff00000007,puVar18);
      if (((2 < *(byte *)((long)plVar11 + 0xa1)) && ((pbVar12[7] >> 1 & 1) != 0)) &&
         ((uVar9 >> 5 & 1) == 0)) {
        *(byte *)((long)plVar11 + 0x131) = *(byte *)((long)plVar11 + 0x131) | 0x18;
      }
      if ((uVar9 >> 2 & 1) == 0) {
        *(byte *)(plVar11 + 0x26) = *(byte *)(plVar11 + 0x26) & 0xdf;
      }
      if ((uVar9 >> 0x14 & 1) != 0) {
        *(byte *)((long)plVar11 + 0x133) = *(byte *)((long)plVar11 + 0x133) | 0x20;
      }
      if ((uVar9 >> 0x15 & 1) != 0) {
        *(byte *)((long)plVar11 + 0x133) = *(byte *)((long)plVar11 + 0x133) | 0x40;
      }
      if ((uVar9 >> 0x17 & 1) == 0) {
        if ((uVar9 >> 0x1e & 1) != 0) {
          FUN_ffffff80082516e8(plVar11[1],0x400);
        }
      }
      else {
        FUN_ffffff80082516e8(plVar11[1],0x200);
      }
      if ((uVar9 >> 0xc & 1) != 0) {
        *(byte *)((long)plVar11 + 0x133) = *(byte *)((long)plVar11 + 0x133) | 2;
      }
      if ((uVar9 >> 4 & 1) != 0) {
        *(byte *)(plVar11[0x32] + 700) = *(byte *)(plVar11[0x32] + 700) | 2;
      }
      *(byte *)((long)plVar11 + 0x131) = *(byte *)((long)plVar11 + 0x131) | 0x80;
      if ((uVar9 >> 0xd & 1) != 0) {
        *(byte *)((long)plVar11 + 0x132) = *(byte *)((long)plVar11 + 0x132) | 0x10;
      }
      if ((uVar9 >> 0xe & 1) != 0) {
        *(byte *)((long)plVar11 + 0x132) = *(byte *)((long)plVar11 + 0x132) | 0x20;
      }
      if ((uVar9 >> 0xf & 1) != 0) {
        *(byte *)((long)plVar11 + 0x132) = *(byte *)((long)plVar11 + 0x132) | 1;
      }
      if ((uVar9 >> 0x1d & 1) != 0) {
        *(byte *)((long)plVar11 + 0x132) = *(byte *)((long)plVar11 + 0x132) | 2;
      }
      iVar6 = FUN_ffffff80083b1ee0(plVar11,2);
      if ((iVar6 == 0) || (iVar6 = FUN_ffffff80083b1ee0(plVar11,8), iVar6 == 0)) {
        if ((uVar9 >> 0x10 & 1) != 0) {
          *(byte *)((long)plVar11 + 0x133) = *(byte *)((long)plVar11 + 0x133) | 1;
        }
        if ((uVar9 >> 0x13 & 1) != 0) {
          *(byte *)(plVar11 + 0x26) = *(byte *)(plVar11 + 0x26) & 0xf7;
        }
        if ((uVar9 >> 0x16 & 1) != 0) {
          *(byte *)((long)plVar11 + 0x134) = *(byte *)((long)plVar11 + 0x134) | 2;
        }
        if ((uVar9 >> 0x19 & 1) != 0) {
          *(byte *)((long)plVar11 + 0x135) = *(byte *)((long)plVar11 + 0x135) | 1;
        }
        if ((int)uVar9 < 0) {
          *(byte *)((long)plVar11 + 0x135) = *(byte *)((long)plVar11 + 0x135) | 8;
        }
        *(undefined4 *)((long)plVar11 + 300) = 0x9c4;
        if ((uVar9 >> 0x1c & 1) == 0) {
          if ((uVar9 >> 0x1a & 1) != 0) {
            *(byte *)((long)plVar11 + 0x132) = *(byte *)((long)plVar11 + 0x132) | 0x40;
          }
        }
        else {
          *(byte *)((long)plVar11 + 0x132) = *(byte *)((long)plVar11 + 0x132) | 0x80;
        }
        FUN_ffffff800837af10(plVar11 + 0x32);
        pcVar19 = *(code **)(*(long *)(*plVar11 + 0xc0) + 0x70);
        if ((pcVar19 == (code *)0x0) || (iVar6 = (*pcVar19)(plVar11), iVar6 == 0)) {
          if (3 < *(byte *)((long)plVar11 + 0xa1)) {
            FUN_ffffff80083ad148(plVar11);
          }
          *(short *)((long)plVar11 + 0x62) = (short)plVar11[0xc];
          if (((char)lVar2 < '\0') || (iVar6 = FUN_ffffff80083baff0(plVar11), iVar6 == 0)) {
            if ((uVar9 >> 3 & 1) != 0) {
              *(byte *)(plVar11 + 0x26) = *(byte *)(plVar11 + 0x26) & 0xf7;
              FUN_ffffff80083bda18
                        (&DAT_ffffff80087b8640,plVar11,0,
                         s_unlocking_floptical_drive_ffffff80087c01c8);
              local_10 = 0x2e001a;
              local_c = 0x2a;
              FUN_ffffff80083b22d0(plVar11,&local_10,2,pbVar12,0x2a,0,500,3,0,0);
            }
            FUN_ffffff8008151e68(pbVar12);
            if (param_4 == (long *)0x0) {
              return 2;
            }
            iVar6 = FUN_ffffff80083ac3b0(plVar11);
            if (iVar6 == 0) {
              *param_4 = (long)plVar11;
              return 2;
            }
            FUN_ffffff80083bb248(plVar11);
            return 0;
          }
        }
        else if (iVar6 != -6) {
          FUN_ffffff80083bda18
                    (&DAT_ffffff8008796c78,plVar11,0,s_failed_to_configure_device_ffffff80087c01a8);
        }
      }
      else {
        uVar16 = FUN_ffffff80083bae20(*(undefined4 *)((long)plVar11 + 0x744));
        FUN_ffffff80083bda18
                  (&DAT_ffffff8008796c78,plVar11,0,
                   s_in_wrong_state__s_to_complete_sc_ffffff80087c0180,uVar16);
      }
    }
LAB_ffffff80083b7ca4:
    uVar16 = 0;
LAB_ffffff80083b7ca8:
    FUN_ffffff8008151e68(pbVar12);
  }
  FUN_ffffff80083bb248(plVar11);
  return uVar16;
}

