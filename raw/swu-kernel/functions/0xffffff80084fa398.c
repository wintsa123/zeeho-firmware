// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084fa398
// address: 0xffffff80084fa398
// body: available
// range: 0xffffff80084fa398-0xffffff80084fa4eb inclusive
// range: 0xffffff80084fa4f0-0xffffff80084fa5f3 inclusive
// range: 0xffffff80084fa5f8-0xffffff80084fa633 inclusive
// range: 0xffffff80084fa638-0xffffff80084fa6ab inclusive
// range: 0xffffff80084fa6b0-0xffffff80084fa763 inclusive
// range: 0xffffff80084fa768-0xffffff80084fa7cb inclusive
// range: 0xffffff80084fa7d0-0xffffff80084fa89b inclusive
// range: 0xffffff80084fa8a0-0xffffff80084fa953 inclusive
// range: 0xffffff80084fa958-0xffffff80084fa98b inclusive
// range: 0xffffff80084fa990-0xffffff80084fae0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084fa398(ushort *param_1,uint param_2,undefined1 *param_3,int *param_4)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  ushort *puVar6;
  code *pcVar7;
  byte bVar8;
  short sVar9;
  undefined2 uVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  undefined1 uVar15;
  char cVar16;
  byte *pbVar17;
  byte *pbVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  int iVar21;
  int local_34;
  undefined8 local_30;
  long local_28;
  undefined8 local_20;
  long local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  if (0xfff < param_2 - 1) {
    return 0xffffffea;
  }
  if (param_3 == (undefined1 *)0x0) {
    lVar13 = 0;
  }
  else {
    lVar13 = FUN_ffffff8008150d68
                       (-(ulong)(param_2 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_2 << 2,
                        0x24082c0);
    if (lVar13 == 0) {
      return 0xfffffff4;
    }
  }
  puVar1 = param_3 + 0x18;
  if (param_3 == (undefined1 *)0x0) {
    puVar1 = (undefined1 *)0x18;
  }
  iVar11 = 0;
  local_34 = 3;
LAB_ffffff80084fa42c:
  if (param_3 != (undefined1 *)0x0) {
    param_3[1] = 0;
    *(undefined2 *)(param_3 + 2) = 0;
    param_3[9] = 0x77;
    *(undefined2 *)(param_3 + 10) = 0;
    *param_3 = 0xaf;
    param_3[8] = 0xaf;
    *(undefined2 *)(param_3 + 0x12) = 0;
    param_3[0x10] = 0xbf;
    *(undefined4 *)(param_3 + 4) = 0;
    param_3[0x11] = 0x16;
    *(undefined4 *)(param_3 + 0xc) = 0;
    *(undefined4 *)(param_3 + 0x14) = 0;
  }
  iVar21 = 1;
  puVar19 = puVar1;
  puVar6 = param_1;
  do {
    local_30 = 0;
    local_28 = 0;
    uVar5 = iVar21 - 1;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    if (lVar13 != 0) {
      *(int *)(lVar13 + (ulong)uVar5 * 4) = (int)((long)puVar19 - (long)param_3 >> 3);
    }
    uVar4 = *puVar6;
    switch(uVar4) {
    case 0:
    case 1:
      bVar8 = 7;
      if (uVar4 == 0) {
        bVar8 = 0;
      }
      local_30._0_4_ = (uint)bVar8 << 8;
      pbVar17 = (byte *)&local_30;
      local_30 = CONCAT44(*(undefined4 *)(puVar6 + 2),(uint)local_30);
      local_30 = CONCAT71(local_30._1_7_,0xb4);
      break;
    case 2:
    case 3:
      cVar16 = '\a';
      if (uVar4 == 2) {
        cVar16 = '\0';
      }
      pbVar17 = (byte *)&local_30;
      local_30 = CONCAT71((uint7)CONCAT21(((short)*(undefined4 *)(puVar6 + 2) + -0x10) * 4,
                                          cVar16 << 4) | 10,99);
      break;
    case 4:
    case 0xc:
    case 0x14:
    case 0x1c:
    case 0x20:
    case 0x24:
    case 0x28:
    case 0x2c:
    case 0x30:
    case 0x34:
    case 0x3c:
    case 0x40:
    case 0x44:
    case 0x48:
    case 0x4c:
    case 0x50:
    case 0x54:
    case 0x5c:
    case 100:
    case 0x6c:
    case 0x74:
    case 0x7c:
    case 0x84:
    case 0x94:
    case 0x9c:
    case 0xa4:
    case 0xac:
      if ((uVar4 & 0xe7) != 0x20) {
LAB_ffffff80084fa7e0:
        if (uVar4 == 0x3c || uVar4 == 0x9c) {
          pbVar17 = (byte *)&local_28;
          local_30 = 0x77bc;
        }
        else {
          pbVar17 = (byte *)&local_30;
        }
        *pbVar17 = (byte)uVar4;
        uVar2 = *(undefined4 *)(puVar6 + 2);
        pbVar17[2] = 0;
        pbVar17[3] = 0;
        *(undefined4 *)(pbVar17 + 4) = uVar2;
        pbVar17[1] = 0x70;
        break;
      }
      iVar12 = *(int *)(puVar6 + 2);
      switch(iVar12) {
      case -0x1000:
        uVar10 = 0xb0;
        goto LAB_ffffff80084faad0;
      default:
        lVar14 = FUN_ffffff80080e9998(0,0,0,0,0);
        if (lVar14 != 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80084fad58);
          (*pcVar7)();
        }
        uVar4 = *puVar6;
        goto LAB_ffffff80084fa7e0;
      case -0xffc:
        pbVar17 = (byte *)&local_28;
        local_30 = 0x886071;
        local_28 = 0x700000054;
        break;
      case -0xff8:
      case -0xfe4:
        local_30 = 0x206879;
        local_28 = 0x10855;
        local_20 = 0x95;
        if (iVar12 == -0xff8) {
          pbVar17 = (byte *)&local_18;
          local_18 = 0x1288061;
        }
        else {
          pbVar17 = (byte *)&local_18;
          local_18 = 0x2448069;
        }
        break;
      case -0xff4:
      case -0xff0:
      case -0xfdc:
      case -0xfcc:
      case -0xfc8:
        local_30 = 0x61bf;
        local_28 = 0x2bf;
        local_20 = 0x73bf;
        switch(iVar12) {
        case -0xff4:
          iVar12 = 0x84fa220;
          break;
        default:
          goto switchD_ffffff80084fab8c_caseD_fffff00d;
        case -0xff0:
          iVar12 = 0x84fa2b0;
          break;
        case -0xfdc:
          iVar12 = 0x84fa0a8;
          break;
        case -0xfcc:
          iVar12 = 0x84fa1f0;
          break;
        case -0xfc8:
          local_18 = 0x65000000085;
          FUN_ffffff80080e9f80();
          pbVar17 = (byte *)&local_18;
          goto LAB_ffffff80084fa57c;
        }
        local_18 = (ulong)(iVar12 + 0xf7f16668) << 0x20;
        local_18 = CONCAT71(local_18._1_7_,0x85);
switchD_ffffff80084fab8c_caseD_fffff00d:
        pbVar17 = (byte *)&local_18;
        break;
      case -0xfec:
        pbVar17 = (byte *)&local_30;
        local_30 = 0xa46061;
        break;
      case -0xfe8:
        pbVar17 = (byte *)&local_30;
        local_30 = 0x846069;
        break;
      case -0xfe0:
        pbVar17 = (byte *)&local_30;
        local_30 = 0x986061;
        break;
      case -0xfd8:
        uVar15 = 0xac;
        goto LAB_ffffff80084fa5b0;
      case -0xfd4:
        pbVar17 = (byte *)&local_28;
        local_30 = 0x9e6069;
        local_28 = 0xffffefff00000054;
        break;
      case -0xfd0:
        pbVar17 = (byte *)&local_20;
        local_30 = 0x9e6069;
        local_28 = 0xc00000074;
        local_20 = 0x100000054;
        break;
      case -0xfc4:
        uVar10 = 0x9c;
LAB_ffffff80084faad0:
        local_30._0_4_ = CONCAT22(uVar10,0x6069);
        local_30 = (ulong)(uint)local_30;
        pbVar17 = (byte *)&local_28;
        local_28 = 0x10000000dc;
      }
      break;
    case 5:
      local_30 = 5;
      iVar12 = uVar5 + *(int *)(puVar6 + 2) + 1;
      if ((iVar12 < (int)param_2 && iVar12 < 0) == (int)param_2 <= iVar12) {
        if (lVar13 == 0) {
          sVar9 = 0;
        }
        else {
          sVar9 = ~(ushort)*(undefined4 *)(lVar13 + (ulong)uVar5 * 4) +
                  (short)*(undefined4 *)(lVar13 + (long)iVar12 * 4);
        }
        goto LAB_ffffff80084fa624;
      }
      goto switchD_ffffff80084fa504_caseD_8;
    case 6:
    case 0x16:
      if ((uVar4 & 0x18) == 0) {
        pbVar17 = (byte *)&local_28;
        local_30 = (ulong)*(uint *)(puVar6 + 2) << 0x20;
        local_30 = CONCAT71(local_30._1_7_,0xb4);
      }
      else {
        pbVar17 = (byte *)&local_30;
      }
      pbVar17[1] = 0;
      pbVar17[2] = 0;
      pbVar17[3] = 0;
      *pbVar17 = 0x95;
      pbVar17[4] = 0;
      pbVar17[5] = 0;
      pbVar17[6] = 0;
      pbVar17[7] = 0;
      break;
    case 7:
      pbVar17 = (byte *)&local_30;
      local_30 = 0x7bf;
      break;
    default:
      goto switchD_ffffff80084fa504_caseD_8;
    case 0x15:
    case 0x1d:
    case 0x25:
    case 0x2d:
    case 0x35:
    case 0x3d:
    case 0x45:
    case 0x4d:
      bVar8 = (byte)(uVar4 & 8);
      local_30 = (ulong)*(uint *)(puVar6 + 2) << 0x20;
      if (((uVar4 >> 3 & 1) == 0) && ((int)*(uint *)(puVar6 + 2) < 0)) {
        bVar8 = 8;
        local_28 = 0x8000;
        local_30 = CONCAT62(local_30._2_6_,0x8b4);
        pbVar18 = (byte *)&local_28;
      }
      else {
        cVar16 = '\0';
        if ((uVar4 & 8) == 8) {
          cVar16 = '\a';
        }
        pbVar18 = (byte *)&local_30;
        local_30 = (ulong)CONCAT61(local_30._2_6_,cVar16 << 4) << 8;
      }
      bVar3 = *(byte *)((long)puVar6 + 3);
      if (bVar3 == 0) {
        iVar12 = (byte)puVar6[1] + uVar5 + 1;
        *pbVar18 = bVar8 | (byte)uVar4 & 0xf0 | 5;
        if ((int)param_2 <= iVar12) goto switchD_ffffff80084fa504_caseD_8;
        if (lVar13 == 0) {
LAB_ffffff80084faa20:
          sVar9 = 0;
        }
        else {
          sVar9 = ~(ushort)*(undefined4 *)(lVar13 + (ulong)uVar5 * 4) +
                  (short)*(undefined4 *)(lVar13 + (long)iVar12 * 4);
        }
      }
      else {
        if (((byte)puVar6[1] != 0) || ((uVar4 & 0xf0) != 0x10)) {
          iVar12 = (byte)puVar6[1] + uVar5 + 1;
          *pbVar18 = bVar8 | (byte)uVar4 & 0xf0 | 5;
          if (iVar12 < (int)param_2) {
            if (lVar13 == 0) {
              pbVar18[8] = 5;
              *(short *)(pbVar18 + 2) = -(short)((long)pbVar18 - (long)&local_30 >> 3);
              if ((int)param_2 <= (int)(bVar3 + uVar5 + 1)) goto switchD_ffffff80084fa504_caseD_8;
              sVar9 = 0;
            }
            else {
              uVar2 = *(undefined4 *)(lVar13 + (long)iVar12 * 4);
              uVar4 = ~(ushort)*(undefined4 *)(lVar13 + (ulong)uVar5 * 4);
              iVar12 = bVar3 + uVar5 + 1;
              pbVar18[8] = 5;
              *(ushort *)(pbVar18 + 2) =
                   (uVar4 + (short)uVar2) - (short)((long)pbVar18 - (long)&local_30 >> 3);
              if ((int)param_2 <= iVar12) goto switchD_ffffff80084fa504_caseD_8;
              sVar9 = uVar4 + (short)*(undefined4 *)(lVar13 + (long)iVar12 * 4);
            }
            pbVar17 = pbVar18 + 8;
            *(short *)(pbVar18 + 10) = sVar9 - (short)((long)pbVar17 - (long)&local_30 >> 3);
            break;
          }
          goto switchD_ffffff80084fa504_caseD_8;
        }
        iVar12 = bVar3 + uVar5 + 1;
        *pbVar18 = bVar8 | 0x55;
        if ((int)param_2 <= iVar12) goto switchD_ffffff80084fa504_caseD_8;
        if (lVar13 == 0) goto LAB_ffffff80084faa20;
        sVar9 = ~(ushort)*(undefined4 *)(lVar13 + (ulong)uVar5 * 4) +
                (short)*(undefined4 *)(lVar13 + (long)iVar12 * 4);
      }
      *(short *)(pbVar18 + 2) = sVar9 - (short)((long)pbVar18 - (long)&local_30 >> 3);
      pbVar17 = pbVar18;
      break;
    case 0x21:
      pbVar17 = (byte *)&local_30;
      local_30._2_6_ = (uint6)puVar6[2];
      local_30 = CONCAT62(local_30._2_6_,0x6061);
      break;
    case 0x60:
    case 0x61:
      bVar8 = 7;
      if ((uVar4 & 7) == 0) {
        bVar8 = 0;
      }
      local_30._0_2_ = CONCAT11(bVar8 | 0xa0,0x61);
      local_30 = (ulong)CONCAT22(((short)*(undefined4 *)(puVar6 + 2) + -0x10) * 4,(ushort)local_30);
      pbVar17 = (byte *)&local_30;
      break;
    case 0x80:
    case 0x81:
      bVar8 = 7;
      if ((uVar4 & 7) == 0) {
        bVar8 = 0;
      }
      local_30._0_2_ = CONCAT11(bVar8 | 0x60,0x61);
      local_30 = (ulong)(ushort)local_30;
      sVar9 = 0x78;
LAB_ffffff80084fa624:
      local_30._0_4_ = CONCAT22(sVar9,(ushort)local_30);
      local_30 = (ulong)(uint)local_30;
      pbVar17 = (byte *)&local_30;
      break;
    case 0x87:
      uVar15 = 0xbf;
LAB_ffffff80084fa5b0:
      local_30._0_2_ = CONCAT11(0x70,uVar15);
      local_30 = (ulong)(ushort)local_30;
      pbVar17 = (byte *)&local_28;
      goto joined_r0xffffff80084fa5cc;
    case 0xb1:
      local_28 = (ulong)*(uint *)(puVar6 + 2) << 0x20;
      local_8 = 0x80bf;
      local_28 = CONCAT71(local_28._1_7_,0x30);
      local_30 = 0x8bf;
      local_20 = 0xf00000054;
      local_18 = 0x200000064;
      local_10 = 0x7bf;
      pbVar17 = (byte *)&local_8;
    }
LAB_ffffff80084fa57c:
    pbVar17 = pbVar17 + 8;
joined_r0xffffff80084fa5cc:
    if (param_3 == (undefined1 *)0x0) {
      puVar20 = puVar19 + ((long)pbVar17 - (long)&local_30);
      if ((int)param_2 <= iVar21) {
        *param_4 = (int)((long)puVar20 >> 3);
        return 0;
      }
    }
    else {
      puVar20 = puVar19 + ((long)pbVar17 - (long)&local_30);
      FUN_ffffff8008270300(puVar19);
      if ((int)param_2 <= iVar21) break;
    }
    iVar21 = iVar21 + 1;
    puVar19 = puVar20;
    puVar6 = puVar6 + 4;
  } while( true );
  lVar14 = (long)puVar20 - (long)param_3 >> 3;
  if (lVar14 == iVar11) {
    FUN_ffffff8008151e68(lVar13);
    if (iVar11 != *param_4) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80084fade8);
      (*pcVar7)();
    }
    return 0;
  }
  iVar11 = (int)lVar14;
  local_34 = local_34 + -1;
  if (local_34 == 0) {
switchD_ffffff80084fa504_caseD_8:
    FUN_ffffff8008151e68(lVar13);
    return 0xffffffea;
  }
  goto LAB_ffffff80084fa42c;
}

