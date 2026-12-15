// 功能：功能未能确认；根据 uVar22 分派处理分支。
// rea decompile_all
// name: FUN_00085a40
// address: 0x85a40
// body: available
// range: 0x85a40-0x85af7 inclusive
// range: 0x85bae-0x85d0f inclusive
// range: 0x85d18-0x8615f inclusive
// range: 0x86170-0x8647b inclusive
// range: 0x86488-0x8679f inclusive
// range: 0x867a8-0x86c11 inclusive
// range: 0x86c24-0x86f25 inclusive
// range: 0x86f34-0x87447 inclusive
// range: 0x87464-0x87507 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_00085a40(undefined4 *param_1,int *param_2,byte *param_3,uint *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char extraout_r2;
  byte bVar6;
  byte *pbVar7;
  byte *pbVar8;
  char *pcVar9;
  byte bVar10;
  ushort uVar11;
  int iVar12;
  longlong *plVar13;
  uint *puVar14;
  byte *pbVar15;
  uint uVar16;
  int iVar17;
  byte *pbVar18;
  byte *pbVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  byte *pbVar23;
  uint uVar24;
  byte *pbVar25;
  bool bVar26;
  undefined4 uVar27;
  undefined4 uVar29;
  longlong lVar28;
  undefined8 uVar30;
  undefined8 uVar31;
  byte *local_17c;
  byte *local_178;
  int local_174;
  byte *local_170;
  byte *local_16c;
  byte *local_168;
  uint *local_164;
  byte *local_160;
  int local_15c;
  int local_158;
  byte *local_154;
  byte *local_150;
  int local_14c;
  undefined8 local_148;
  int local_138;
  byte *local_134;
  byte *local_130;
  int local_12c;
  int local_128;
  char local_11d;
  undefined1 local_11c;
  byte local_11b;
  byte *local_118;
  undefined1 auStack_114 [4];
  undefined1 local_110;
  undefined1 local_10f;
  char local_10e [6];
  byte *local_108;
  byte abStack_104 [4];
  undefined4 local_100;
  int local_fc;
  int local_f8;
  int local_f4 [16];
  byte local_b4 [98];
  byte abStack_52 [6];
  
  piVar1 = (int *)FUN_00088ff0();
  iVar12 = *piVar1;
  iVar2 = FUN_00019580(iVar12);
  if (((int)((uint)*(ushort *)(param_2 + 3) << 0x18) < 0) && (param_2[4] == 0)) {
    iVar20 = FUN_00089030(param_1,0x40);
    *param_2 = iVar20;
    param_2[4] = iVar20;
    if (iVar20 == 0) {
      *param_1 = 0xc;
      return -1;
    }
    param_2[5] = 0x40;
  }
  bVar10 = *param_3;
  piVar1 = local_f4;
  local_fc = 0;
  local_f8 = 0;
  local_134 = (byte *)0x0;
  local_130 = (byte *)0x0;
  local_12c = 0;
  local_128 = 0;
  local_150 = (byte *)0x0;
  local_138 = 0;
  local_174 = 0;
  local_100 = piVar1;
  local_148 = DAT_00085d10;
joined_r0x00085aa2:
  if (bVar10 != 0) {
    pbVar25 = param_3;
    do {
      if (bVar10 == 0x25) {
        iVar20 = (int)pbVar25 - (int)param_3;
        if (iVar20 != 0) goto LAB_00085cf0;
        goto LAB_00085ac0;
      }
      pbVar25 = pbVar25 + 1;
      bVar10 = *pbVar25;
    } while (bVar10 != 0);
    iVar20 = (int)pbVar25 - (int)param_3;
    if (iVar20 != 0) {
LAB_00085cf0:
      local_f8 = local_f8 + iVar20;
      local_fc = local_fc + 1;
      *piVar1 = (int)param_3;
      *(int *)((int)piVar1 + 4) = iVar20;
      if (local_fc < 8) {
        piVar1 = (int *)((int)piVar1 + 8);
      }
      else {
        iVar17 = FUN_0008a0b8(param_1,param_2,&local_100);
        if (iVar17 != 0) goto LAB_00085d4c;
        piVar1 = local_f4;
      }
      local_174 = local_174 + iVar20;
LAB_00085ac0:
      if (*pbVar25 != 0) {
        uVar22 = (uint)pbVar25[1];
        local_11d = '\0';
        local_170 = (byte *)0x0;
        local_178 = (byte *)0xffffffff;
        pbVar23 = (byte *)0x0;
        pbVar25 = pbVar25 + 1;
        local_164 = param_4;
LAB_00085ae6:
        pbVar25 = pbVar25 + 1;
LAB_00085aea:
        switch(uVar22) {
        case 0x20:
          goto switchD_00085af4_caseD_20;
        default:
          if (uVar22 == 0) goto LAB_00085e7e;
          local_b4[0] = (byte)uVar22;
          break;
        case 0x23:
          uVar22 = (uint)*pbVar25;
          pbVar23 = (byte *)((uint)pbVar23 | 1);
          goto LAB_00085ae6;
        case 0x27:
          iVar20 = FUN_00088ff0(param_1);
          local_12c = *(int *)(iVar20 + 4);
          local_128 = FUN_00019580(local_12c);
          iVar20 = FUN_00088ff0(param_1);
          local_134 = *(byte **)(iVar20 + 8);
          if (((local_128 == 0) || (local_134 == (byte *)0x0)) || (*local_134 == 0))
          goto switchD_00085af4_caseD_74;
          uVar22 = (uint)*pbVar25;
          pbVar23 = (byte *)((uint)pbVar23 | 0x400);
          goto LAB_00085ae6;
        case 0x2a:
          local_170 = (byte *)*local_164;
          if ((int)local_170 < 0) {
            local_170 = (byte *)-(int)local_170;
            local_164 = local_164 + 1;
            goto switchD_00085af4_caseD_2d;
          }
          uVar22 = (uint)*pbVar25;
          local_164 = local_164 + 1;
          goto LAB_00085ae6;
        case 0x2b:
          uVar22 = (uint)*pbVar25;
          local_11d = '+';
          goto LAB_00085ae6;
        case 0x2d:
switchD_00085af4_caseD_2d:
          uVar22 = (uint)*pbVar25;
          pbVar23 = (byte *)((uint)pbVar23 | 4);
          goto LAB_00085ae6;
        case 0x2e:
          pbVar19 = pbVar25 + 1;
          uVar22 = (uint)*pbVar25;
          if (uVar22 == 0x2a) {
            uVar22 = (uint)pbVar25[1];
            local_178 = (byte *)(*local_164 | (int)*local_164 >> 0x1f);
            pbVar25 = pbVar19;
            local_164 = local_164 + 1;
            goto LAB_00085ae6;
          }
          uVar16 = uVar22 - 0x30;
          if (uVar16 < 10) {
            local_178 = (byte *)0x0;
            do {
              pbVar25 = pbVar19 + 1;
              uVar22 = (uint)*pbVar19;
              local_178 = (byte *)(uVar16 + (int)local_178 * 10);
              uVar16 = uVar22 - 0x30;
              pbVar19 = pbVar25;
            } while (uVar16 < 10);
          }
          else {
            local_178 = (byte *)0x0;
            pbVar25 = pbVar19;
          }
          goto LAB_00085aea;
        case 0x30:
          uVar22 = (uint)*pbVar25;
          pbVar23 = (byte *)((uint)pbVar23 | 0x80);
          goto LAB_00085ae6;
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
          goto switchD_00085af4_caseD_31;
        case 0x41:
        case 0x45:
        case 0x46:
        case 0x47:
        case 0x61:
        case 0x65:
        case 0x66:
        case 0x67:
          plVar13 = (longlong *)((int)local_164 + 7U & 0xfffffff8);
          local_148 = *plVar13;
          local_164 = (uint *)(plVar13 + 1);
          uVar16 = (uint)((ulonglong)local_148 >> 0x20);
          uVar27 = (undefined4)local_148;
          iVar20 = FUN_00018dd4(uVar27,uVar16 & 0x7fffffff,0xffffffff,DAT_00086160);
          if ((iVar20 == 0) &&
             (iVar20 = FUN_00018d98(uVar27,uVar16 & 0x7fffffff,0xffffffff,DAT_00086160), iVar20 == 0
             )) {
            iVar20 = FUN_00018d84(uVar27,uVar16,0,0);
            if (iVar20 != 0) {
              local_11d = '-';
            }
            pbVar19 = DAT_00086168;
            param_3 = DAT_00086164;
LAB_00085f0c:
            pbVar23 = (byte *)((uint)pbVar23 & 0xffffff7f);
            if (0x47 < uVar22) {
              param_3 = pbVar19;
            }
            local_168 = (byte *)0x0;
            local_17c = (byte *)0x3;
            local_16c = (byte *)0x3;
            local_178 = (byte *)0x0;
            local_158 = 0;
            local_14c = 0;
            local_154 = (byte *)0x0;
            pbVar19 = local_178;
            goto LAB_00085c76;
          }
          iVar20 = FUN_00018dd4(uVar27,uVar16,uVar27,uVar16);
          if (iVar20 != 0) {
            pbVar19 = DAT_0008745c;
            param_3 = DAT_00087458;
            if (local_148 < 0) {
              local_11d = '-';
            }
            goto LAB_00085f0c;
          }
          lVar28 = local_148;
          if (uVar22 == 0x61) {
            local_11b = 0x78;
LAB_000870f6:
            local_11c = 0x30;
            uVar21 = (uint)pbVar23 | 2;
            if ((int)local_178 < 100) {
              local_168 = (byte *)0x0;
              param_3 = local_b4;
            }
            else {
              param_3 = (byte *)FUN_00089030(param_1,local_178 + 1);
              if (param_3 == (byte *)0x0) {
                uVar11 = *(ushort *)(param_2 + 3) | 0x40;
                *(ushort *)(param_2 + 3) = uVar11;
                goto LAB_00085d52;
              }
              local_168 = param_3;
            }
            local_16c = (byte *)((uint)pbVar23 | 0x102);
            if (local_148 < 0) {
LAB_00087238:
              local_160 = (byte *)0x2d;
              lVar28 = CONCAT44(uVar16 + 0x80000000,uVar27);
            }
            else {
              local_160 = (byte *)0x0;
            }
            uVar27 = (undefined4)((ulonglong)lVar28 >> 0x20);
            if (uVar22 == 0x61) {
              uVar30 = FUN_00089d18((int)lVar28,uVar27,&local_118);
              uVar30 = FUN_000188a0((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),0,0x3fc00000);
              iVar20 = FUN_00018d70((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),0,0);
              if (iVar20 != 0) {
                local_118 = (byte *)0x1;
              }
              local_15c = DAT_00087460;
            }
            else {
              if (uVar22 != 0x41) {
LAB_000867f6:
                local_17c = (byte *)(uVar22 & 0xffffffdf);
                uVar27 = (undefined4)lVar28;
                uVar29 = (undefined4)((ulonglong)lVar28 >> 0x20);
                if (local_17c != (byte *)0x46) {
                  if (local_17c != (byte *)0x45) goto LAB_00086804;
                  pbVar23 = local_178 + 1;
                  param_3 = (byte *)FUN_00087b70(uVar27,uVar29,param_1,2,pbVar23,&local_118,
                                                 auStack_114,&local_108);
                  goto LAB_000872c2;
                }
                param_3 = (byte *)FUN_00087b70(uVar27,uVar29,param_1,3,local_178,&local_118,
                                               auStack_114,&local_108);
                if ((*param_3 == 0x30) && (iVar20 = FUN_00018d70(uVar27,uVar29,0,0), iVar20 == 0)) {
                  local_118 = (byte *)(1 - (int)local_178);
                }
                pbVar23 = param_3 + (int)(local_118 + (int)local_178);
                goto LAB_00087022;
              }
              uVar30 = FUN_00089d18((int)lVar28,uVar27,&local_118);
              uVar30 = FUN_000188a0((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),0,0x3fc00000);
              iVar20 = FUN_00018d70((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),0,0);
              if (iVar20 != 0) {
                local_118 = (byte *)0x1;
              }
              local_15c = DAT_00087448;
            }
            local_150 = param_3;
            pbVar23 = local_178;
            goto LAB_00087198;
          }
          if (uVar22 == 0x41) {
            local_11b = 0x58;
            goto LAB_000870f6;
          }
          uVar21 = (uint)pbVar23;
          if (local_178 == (byte *)0xffffffff) {
            local_178 = (byte *)0x6;
LAB_000867da:
            local_16c = (byte *)((uint)pbVar23 | 0x100);
            if (local_148 < 0) {
              local_168 = (byte *)0x0;
              goto LAB_00087238;
            }
            local_160 = (byte *)0x0;
            local_168 = (byte *)0x0;
            goto LAB_000867f6;
          }
          if ((uVar22 & 0xffffffdf) != 0x47) goto LAB_000867da;
          if (local_178 == (byte *)0x0) {
            local_178 = (byte *)0x1;
          }
          local_16c = (byte *)((uint)pbVar23 | 0x100);
          local_168 = (byte *)0x0;
          if (local_148 < 0) goto LAB_00087238;
          local_160 = (byte *)0x0;
LAB_00086804:
          local_17c = (byte *)(uVar22 & 0xffffffdf);
          param_3 = (byte *)FUN_00087b70((int)lVar28,(int)((ulonglong)lVar28 >> 0x20),param_1,2,
                                         local_178,&local_118,auStack_114,&local_108);
          if (local_17c == (byte *)0x47) {
            if ((uVar21 & 1) == 0) {
              local_150 = local_108;
              goto LAB_0008683a;
            }
            pbVar23 = param_3 + (int)local_178;
          }
          else {
            pbVar23 = local_178;
LAB_000872c2:
            pbVar23 = param_3 + (int)pbVar23;
          }
LAB_00087022:
          iVar20 = FUN_00018d70((int)lVar28,(int)((ulonglong)lVar28 >> 0x20),0,0);
          local_150 = local_108;
          if (iVar20 == 0) {
            for (; local_108 = local_150, local_150 < pbVar23; local_150 = local_150 + 1) {
              *local_150 = 0x30;
            }
          }
          else {
            local_150 = pbVar23;
          }
LAB_0008683a:
          local_150 = local_150 + -(int)param_3;
          pbVar23 = local_16c;
          goto LAB_0008683e;
        case 0x43:
        case 99:
          local_b4[0] = (byte)*local_164;
          local_164 = local_164 + 1;
          break;
        case 0x44:
          pbVar23 = (byte *)((uint)pbVar23 | 0x10);
        case 100:
        case 0x69:
          if (((uint)pbVar23 & 0x20) == 0) {
            puVar14 = local_164 + 1;
            uVar16 = *local_164;
            local_164 = puVar14;
            if (((uint)pbVar23 & 0x10) == 0) {
              if (((uint)pbVar23 & 0x40) == 0) {
                if (((uint)pbVar23 & 0x200) == 0) goto LAB_0008676e;
                uVar21 = (int)(uVar16 << 0x18) >> 0x1f;
                uVar16 = (uint)(char)uVar16;
              }
              else {
                uVar21 = (int)(uVar16 << 0x10) >> 0x1f;
                uVar16 = (uint)(short)uVar16;
              }
            }
            else {
LAB_0008676e:
              uVar21 = (int)uVar16 >> 0x1f;
            }
          }
          else {
            puVar14 = (uint *)((int)local_164 + 7U & 0xfffffff8);
            uVar21 = puVar14[1];
            uVar16 = *puVar14;
            local_164 = puVar14 + 2;
          }
          local_17c = pbVar23;
          if (-1 < (int)uVar21) {
            if (local_178 == (byte *)0xffffffff) {
LAB_00085c3e:
              uVar30 = CONCAT44(uVar21,uVar16);
              if (uVar21 != 0 || uVar21 < (9 < uVar16)) {
                local_150 = (byte *)0x0;
                pbVar23 = abStack_52 + 2;
                goto LAB_00086ba2;
              }
            }
            else {
              uVar24 = (uint)pbVar23 & 0xffffff7f;
              local_17c = (byte *)uVar24;
              if (uVar16 != 0 || uVar21 != 0) goto LAB_00085c3e;
              if (local_178 == (byte *)0x0) goto LAB_00086618;
            }
LAB_00085c48:
            abStack_52[1] = (char)uVar16 + '0';
            local_16c = (byte *)0x1;
            param_3 = abStack_52 + 1;
            goto LAB_00085c5a;
          }
          bVar26 = uVar16 != 0;
          uVar16 = -uVar16;
          local_11d = '-';
          uVar21 = -uVar21 - (uint)bVar26;
          iVar20 = 1;
LAB_00085cae:
          if (local_178 == (byte *)0xffffffff) {
LAB_00086102:
            if (iVar20 == 1) goto LAB_00085c3e;
          }
          else {
            uVar24 = (uint)local_17c & 0xffffff7f;
            if (uVar16 != 0 || uVar21 != 0) {
              local_17c = (byte *)uVar24;
              goto LAB_00086102;
            }
            if (local_178 == (byte *)0x0) {
              if (iVar20 == 0) {
                local_16c = (byte *)((uint)local_17c & 1);
                if (local_16c == (byte *)0x0) {
                  param_3 = abStack_52 + 2;
                  local_17c = (byte *)uVar24;
                }
                else {
                  abStack_52[1] = '0';
                  param_3 = abStack_52 + 1;
                  local_17c = (byte *)uVar24;
                }
              }
              else {
LAB_00086618:
                local_178 = (byte *)0x0;
                local_16c = (byte *)0x0;
                param_3 = abStack_52 + 2;
                local_17c = (byte *)uVar24;
              }
              goto LAB_00085c5a;
            }
            local_17c = (byte *)uVar24;
            if (iVar20 == 1) goto LAB_00085c48;
          }
          param_3 = abStack_52 + 2;
          if (iVar20 != 2) goto LAB_00086134;
          do {
            param_3 = param_3 + -1;
            *param_3 = *(byte *)(local_138 + (uVar16 & 0xf));
            uVar16 = uVar16 >> 4 | uVar21 << 0x1c;
            uVar21 = uVar21 >> 4;
          } while (uVar16 != 0 || uVar21 != 0);
          goto LAB_00086128;
        case 0x4c:
          uVar22 = (uint)*pbVar25;
          pbVar23 = (byte *)((uint)pbVar23 | 8);
          goto LAB_00085ae6;
        case 0x4f:
          pbVar23 = (byte *)((uint)pbVar23 | 0x10);
        case 0x6f:
          if (((uint)pbVar23 & 0x20) == 0) {
            if (((uint)pbVar23 & 0x10) == 0) {
              if (((uint)pbVar23 & 0x40) == 0) {
                if (((uint)pbVar23 & 0x200) == 0) {
                  uVar16 = *local_164;
                }
                else {
                  uVar16 = *local_164 & 0xff;
                }
                uVar21 = 0;
                local_164 = local_164 + 1;
              }
              else {
                uVar16 = *local_164 & 0xffff;
                uVar21 = 0;
                local_164 = local_164 + 1;
              }
            }
            else {
              uVar16 = *local_164;
              uVar21 = 0;
              local_164 = local_164 + 1;
            }
          }
          else {
            puVar14 = (uint *)((int)local_164 + 7U & 0xfffffff8);
            uVar21 = puVar14[1];
            uVar16 = *puVar14;
            local_164 = puVar14 + 2;
          }
          local_17c = (byte *)((uint)pbVar23 & 0xfffffbff);
          iVar20 = 0;
LAB_00085ca8:
          local_11d = '\0';
          goto LAB_00085cae;
        case 0x53:
        case 0x73:
          puVar14 = local_164 + 1;
          param_3 = (byte *)*local_164;
          local_11d = '\0';
          local_164 = puVar14;
          if (param_3 == (byte *)0x0) {
            if ((byte *)0x5 < local_178) {
              local_178 = (byte *)0x6;
            }
            local_168 = (byte *)0x0;
            local_158 = 0;
            local_154 = (byte *)0x0;
            local_14c = 0;
            param_3 = DAT_00086f2c;
            local_17c = local_178;
            pbVar19 = (byte *)0x0;
            local_16c = local_178;
          }
          else if (local_178 == (byte *)0xffffffff) {
            local_178 = (byte *)0x0;
            local_16c = (byte *)FUN_00019580(param_3);
            local_17c = (byte *)((uint)local_16c & ~((int)local_16c >> 0x1f));
            local_168 = (byte *)0x0;
            local_158 = 0;
            local_14c = 0;
            local_154 = (byte *)0x0;
            pbVar19 = local_178;
          }
          else {
            iVar20 = FUN_00019660(param_3,0,local_178);
            if (iVar20 == 0) {
              local_17c = local_178;
              local_16c = local_178;
              local_168 = (byte *)0x0;
              local_158 = 0;
              local_154 = (byte *)0x0;
              local_14c = 0;
              pbVar19 = (byte *)0x0;
            }
            else {
              local_178 = (byte *)0x0;
              local_16c = (byte *)(iVar20 - (int)param_3);
              local_17c = (byte *)((uint)local_16c & ~((int)local_16c >> 0x1f));
              local_168 = (byte *)0x0;
              local_158 = 0;
              local_14c = 0;
              local_154 = (byte *)0x0;
              pbVar19 = local_178;
            }
          }
          goto LAB_00085c76;
        case 0x55:
          local_17c = (byte *)((uint)pbVar23 | 0x10);
          goto LAB_00085fe8;
        case 0x58:
          local_138 = DAT_00086c18;
          goto LAB_00086958;
        case 0x68:
          uVar22 = (uint)*pbVar25;
          if (uVar22 == 0x68) {
            uVar22 = (uint)pbVar25[1];
            pbVar23 = (byte *)((uint)pbVar23 | 0x200);
            pbVar25 = pbVar25 + 1;
          }
          else {
            pbVar23 = (byte *)((uint)pbVar23 | 0x40);
          }
          goto LAB_00085ae6;
        case 0x6a:
        case 0x71:
          uVar22 = (uint)*pbVar25;
          pbVar23 = (byte *)((uint)pbVar23 | 0x20);
          goto LAB_00085ae6;
        case 0x6c:
          goto switchD_00085af4_caseD_6c;
        case 0x6e:
          if (((uint)pbVar23 & 0x20) != 0) {
            piVar5 = (int *)*local_164;
            *piVar5 = local_174;
            piVar5[1] = local_174 >> 0x1f;
            local_164 = local_164 + 1;
            goto LAB_00085e76;
          }
          if (((uint)pbVar23 & 0x10) == 0) {
            if (((uint)pbVar23 & 0x40) != 0) {
              *(short *)*local_164 = (short)local_174;
              local_164 = local_164 + 1;
              goto LAB_00085e76;
            }
            if (((uint)pbVar23 & 0x200) != 0) {
              *(char *)*local_164 = (char)local_174;
              local_164 = local_164 + 1;
              goto LAB_00085e76;
            }
          }
          *(int *)*local_164 = local_174;
          local_164 = local_164 + 1;
          goto LAB_00085e76;
        case 0x70:
          uVar16 = *local_164;
          local_17c = (byte *)((uint)pbVar23 | 2);
          uVar22 = 0x78;
          local_11c = 0x30;
          local_138 = DAT_0008616c;
          local_11b = 0x78;
          uVar21 = 0;
          iVar20 = 2;
          local_164 = local_164 + 1;
          goto LAB_00085ca8;
        case 0x74:
        case 0x7a:
          goto switchD_00085af4_caseD_74;
        case 0x75:
          local_17c = pbVar23;
LAB_00085fe8:
          if (((uint)local_17c & 0x20) == 0) {
            if (((uint)local_17c & 0x10) == 0) {
              if (((uint)local_17c & 0x40) == 0) {
                if (((uint)local_17c & 0x200) == 0) {
                  uVar16 = *local_164;
                }
                else {
                  uVar16 = *local_164 & 0xff;
                }
                uVar21 = 0;
                iVar20 = 1;
                local_164 = local_164 + 1;
              }
              else {
                uVar16 = *local_164 & 0xffff;
                iVar20 = 1;
                uVar21 = 0;
                local_164 = local_164 + 1;
              }
            }
            else {
              uVar16 = *local_164;
              iVar20 = 1;
              uVar21 = 0;
              local_164 = local_164 + 1;
            }
          }
          else {
            puVar14 = (uint *)((int)local_164 + 7U & 0xfffffff8);
            uVar21 = puVar14[1];
            uVar16 = *puVar14;
            iVar20 = 1;
            local_164 = puVar14 + 2;
          }
          goto LAB_00085ca8;
        case 0x78:
          local_138 = DAT_00086c14;
LAB_00086958:
          if (((uint)pbVar23 & 0x20) == 0) {
            if (((uint)pbVar23 & 0x10) == 0) {
              if (((uint)pbVar23 & 0x40) == 0) {
                if (((uint)pbVar23 & 0x200) == 0) {
                  uVar16 = *local_164;
                }
                else {
                  uVar16 = *local_164 & 0xff;
                }
                local_164 = local_164 + 1;
                uVar21 = 0;
              }
              else {
                uVar16 = *local_164 & 0xffff;
                uVar21 = 0;
                local_164 = local_164 + 1;
              }
            }
            else {
              uVar16 = *local_164;
              uVar21 = 0;
              local_164 = local_164 + 1;
            }
          }
          else {
            puVar14 = (uint *)((int)local_164 + 7U & 0xfffffff8);
            uVar21 = puVar14[1];
            uVar16 = *puVar14;
            local_164 = puVar14 + 2;
          }
          if ((((uint)pbVar23 & 1) != 0) && (uVar16 != 0 || uVar21 != 0)) {
            pbVar23 = (byte *)((uint)pbVar23 | 2);
            local_11c = 0x30;
            local_11b = (byte)uVar22;
          }
          local_17c = (byte *)((uint)pbVar23 & 0xfffffbff);
          iVar20 = 2;
          goto LAB_00085ca8;
        }
        local_11d = '\0';
        local_16c = (byte *)0x1;
        local_168 = (byte *)0x0;
        local_17c = (byte *)0x1;
        local_178 = (byte *)0x0;
        local_158 = 0;
        local_14c = 0;
        local_154 = (byte *)0x0;
        param_3 = local_b4;
        goto LAB_00085d8e;
      }
    }
  }
LAB_00085e7e:
  if (local_f8 == 0) {
LAB_00085d4c:
    uVar11 = *(ushort *)(param_2 + 3);
  }
  else {
    FUN_0008a0b8(param_1,param_2,&local_100);
    uVar11 = *(ushort *)(param_2 + 3);
  }
LAB_00085d52:
  if ((uVar11 & 0x40) != 0) {
    local_174 = -1;
  }
  return local_174;
switchD_00085af4_caseD_6c:
  uVar22 = (uint)*pbVar25;
  if (uVar22 == 0x6c) {
    uVar22 = (uint)pbVar25[1];
    pbVar23 = (byte *)((uint)pbVar23 | 0x20);
    pbVar25 = pbVar25 + 1;
  }
  else {
    pbVar23 = (byte *)((uint)pbVar23 | 0x10);
  }
  goto LAB_00085ae6;
LAB_00086ba2:
  uVar21 = (uint)((ulonglong)uVar30 >> 0x20);
  uVar16 = (uint)uVar30;
  FUN_00018f80(uVar16,uVar21,10,0);
  param_3 = pbVar23 + -1;
  local_150 = local_150 + 1;
  pbVar23[-1] = extraout_r2 + 0x30;
  if (((((uint)local_17c & 0x400) == 0) || (local_150 != (byte *)(uint)*local_134)) ||
     (local_150 == (byte *)0xff)) {
    uVar30 = FUN_00018f80(uVar16,uVar21,10,0);
    if (uVar21 == 0 && (9 < uVar16) <= uVar21) goto LAB_00086bd6;
  }
  else {
    if (uVar21 == 0 && (9 < uVar16) <= uVar21) goto LAB_00086bd6;
    param_3 = param_3 + -local_128;
    FUN_000857dc(param_3,local_12c,local_128);
    if (local_134[1] != 0) {
      local_134 = local_134 + 1;
    }
    local_150 = (byte *)0x0;
    uVar30 = FUN_00018f80(uVar16,uVar21,10,0);
  }
  pbVar23 = param_3;
  goto LAB_00086ba2;
LAB_00086bd6:
  local_16c = abStack_52 + (2 - (int)param_3);
  goto LAB_00085c5a;
LAB_00086134:
  do {
    pbVar23 = param_3;
    uVar24 = uVar16 & 7;
    uVar16 = uVar16 >> 3 | uVar21 << 0x1d;
    uVar21 = uVar21 >> 3;
    iVar20 = uVar24 + 0x30;
    param_3 = pbVar23 + -1;
    *param_3 = (byte)iVar20;
  } while (uVar16 != 0 || uVar21 != 0);
  if ((int)local_17c << 0x1f < 0) {
    if (iVar20 == 0x30) {
LAB_00086128:
      local_16c = abStack_52 + (2 - (int)param_3);
    }
    else {
      param_3 = pbVar23 + -2;
      pbVar23[-2] = 0x30;
      local_16c = abStack_52 + (2 - (int)param_3);
    }
  }
  else {
    local_16c = abStack_52 + (2 - (int)param_3);
  }
LAB_00085c5a:
  pbVar19 = local_178;
  if ((int)local_178 < (int)local_16c) {
    pbVar19 = local_16c;
  }
  local_168 = (byte *)0x0;
  local_158 = 0;
  local_14c = 0;
  local_154 = (byte *)0x0;
  pbVar23 = local_17c;
  local_17c = pbVar19;
  pbVar19 = local_178;
LAB_00085c76:
  local_178 = pbVar19;
  if (local_11d != '\0') {
LAB_00085c7c:
    local_17c = local_17c + 1;
  }
LAB_00085d8e:
  if (((uint)pbVar23 & 2) != 0) {
    local_17c = local_17c + 2;
  }
  if ((((uint)pbVar23 & 0x84) == 0) && (iVar20 = (int)local_170 - (int)local_17c, 0 < iVar20)) {
    if (0x10 < iVar20) {
      do {
        while( true ) {
          iVar17 = iVar20;
          local_fc = local_fc + 1;
          local_f8 = local_f8 + 0x10;
          *piVar1 = DAT_00086484;
          piVar1[1] = 0x10;
          if (local_fc < 8) break;
          piVar1 = local_f4;
          iVar20 = FUN_0008a0b8(param_1,param_2,&local_100);
          if (iVar20 != 0) goto LAB_00085d3e;
          iVar20 = iVar17 + -0x10;
          if (iVar17 + -0x10 < 0x11) goto LAB_00086416;
        }
        piVar1 = piVar1 + 2;
        iVar20 = iVar17 + -0x10;
      } while (0x10 < iVar17 + -0x10);
LAB_00086416:
      iVar20 = iVar17 + -0x10;
    }
    piVar1[1] = iVar20;
    local_fc = local_fc + 1;
    local_f8 = local_f8 + iVar20;
    *piVar1 = DAT_00086484;
    if (local_fc < 8) {
      piVar1 = piVar1 + 2;
    }
    else {
      iVar20 = FUN_0008a0b8(param_1,param_2,&local_100);
      if (iVar20 != 0) goto LAB_00085d3e;
      piVar1 = local_f4;
    }
  }
  if (local_11d != '\0') {
    local_fc = local_fc + 1;
    local_f8 = local_f8 + 1;
    *piVar1 = (int)&local_11d;
    piVar1[1] = 1;
    if (local_fc < 8) {
      piVar1 = piVar1 + 2;
    }
    else {
      iVar20 = FUN_0008a0b8(param_1,param_2,&local_100);
      if (iVar20 != 0) goto LAB_00085d3e;
      piVar1 = local_f4;
    }
  }
  if (((uint)pbVar23 & 2) != 0) {
    local_fc = local_fc + 1;
    local_f8 = local_f8 + 2;
    *piVar1 = (int)&local_11c;
    piVar1[1] = 2;
    if (local_fc < 8) {
      piVar1 = piVar1 + 2;
    }
    else {
      iVar20 = FUN_0008a0b8(param_1,param_2,&local_100);
      if (iVar20 != 0) goto LAB_00085d3e;
      piVar1 = local_f4;
    }
  }
  iVar20 = DAT_00086480;
  local_160 = (byte *)DAT_00086480;
  if ((((uint)pbVar23 & 0x84) == 0x80) && (iVar17 = (int)local_170 - (int)local_17c, 0 < iVar17)) {
    if (iVar17 < 0x11) {
      local_160 = (byte *)DAT_00087454;
    }
    else {
      do {
        while( true ) {
          iVar4 = iVar17;
          local_fc = local_fc + 1;
          local_f8 = local_f8 + 0x10;
          *piVar1 = iVar20;
          piVar1[1] = 0x10;
          if (local_fc < 8) break;
          piVar1 = local_f4;
          iVar17 = FUN_0008a0b8(param_1,param_2,&local_100);
          if (iVar17 != 0) goto LAB_00085d3e;
          iVar17 = iVar4 + -0x10;
          if (iVar4 + -0x10 < 0x11) goto LAB_00086286;
        }
        piVar1 = piVar1 + 2;
        iVar17 = iVar4 + -0x10;
      } while (0x10 < iVar4 + -0x10);
LAB_00086286:
      iVar17 = iVar4 + -0x10;
    }
    local_fc = local_fc + 1;
    *piVar1 = (int)local_160;
    local_f8 = local_f8 + iVar17;
    piVar1[1] = iVar17;
    if (local_fc < 8) {
      piVar1 = piVar1 + 2;
      local_160 = (byte *)DAT_00086480;
    }
    else {
      iVar20 = FUN_0008a0b8(param_1,param_2,&local_100);
      if (iVar20 != 0) goto LAB_00085d3e;
      piVar1 = local_f4;
      local_160 = (byte *)DAT_00086480;
    }
  }
  iVar20 = (int)local_178 - (int)local_16c;
  DAT_00086480 = (int)local_160;
  if (0 < iVar20) {
    if (iVar20 < 0x11) {
      local_160 = (byte *)DAT_00086f30;
    }
    else {
      do {
        while( true ) {
          iVar17 = iVar20;
          local_fc = local_fc + 1;
          local_f8 = local_f8 + 0x10;
          *piVar1 = (int)local_160;
          piVar1[1] = 0x10;
          if (local_fc < 8) break;
          iVar20 = FUN_0008a0b8(param_1,param_2,&local_100);
          if (iVar20 != 0) goto LAB_00085d3e;
          piVar1 = local_f4;
          iVar20 = iVar17 + -0x10;
          if (iVar17 + -0x10 < 0x11) goto LAB_00086302;
        }
        piVar1 = piVar1 + 2;
        iVar20 = iVar17 + -0x10;
      } while (0x10 < iVar17 + -0x10);
LAB_00086302:
      iVar20 = iVar17 + -0x10;
    }
    local_fc = local_fc + 1;
    *piVar1 = (int)local_160;
    local_f8 = local_f8 + iVar20;
    piVar1[1] = iVar20;
    if (local_fc < 8) {
      piVar1 = piVar1 + 2;
    }
    else {
      iVar20 = FUN_0008a0b8(param_1,param_2,&local_100);
      if (iVar20 != 0) goto LAB_00085d3e;
      piVar1 = local_f4;
    }
  }
  iVar20 = local_f8;
  if (((uint)pbVar23 & 0x100) == 0) {
    piVar1[1] = (int)local_16c;
    local_f8 = local_f8 + (int)local_16c;
    *piVar1 = (int)param_3;
joined_r0x00086c86:
    local_fc = local_fc + 1;
    if (local_fc < 8) {
      piVar1 = piVar1 + 2;
      iVar20 = local_f8;
    }
    else {
      iVar20 = FUN_0008a0b8(param_1,param_2,&local_100);
      if (iVar20 != 0) goto LAB_00085d3e;
      piVar1 = local_f4;
      iVar20 = local_f8;
    }
  }
  else {
    if ((int)uVar22 < 0x66) {
      if (((int)local_150 < 2) && (((uint)pbVar23 & 1) == 0)) {
        *piVar1 = (int)param_3;
        local_f8 = local_f8 + 1;
        piVar1[1] = 1;
        iVar20 = local_fc;
joined_r0x00086de6:
        local_fc = iVar20 + 1;
        if (local_fc < 8) {
          piVar1 = piVar1 + 2;
          iVar4 = local_f8;
          iVar20 = local_fc;
        }
        else {
          iVar20 = FUN_0008a0b8(param_1,param_2,&local_100);
          if (iVar20 != 0) goto LAB_00085d3e;
          piVar1 = local_f4;
          iVar4 = local_f8;
          iVar20 = local_fc;
        }
      }
      else {
        *piVar1 = (int)param_3;
        local_fc = local_fc + 1;
        local_f8 = local_f8 + 1;
        piVar1[1] = 1;
        if (local_fc < 8) {
          piVar1 = piVar1 + 2;
        }
        else {
          iVar20 = FUN_0008a0b8(param_1,param_2,&local_100);
          if (iVar20 != 0) goto LAB_00085d3e;
          piVar1 = local_f4;
        }
        local_fc = local_fc + 1;
        local_f8 = local_f8 + iVar2;
        *piVar1 = iVar12;
        piVar1[1] = iVar2;
        if (local_fc < 8) {
          piVar1 = piVar1 + 2;
        }
        else {
          iVar20 = FUN_0008a0b8(param_1,param_2,&local_100);
          if (iVar20 != 0) goto LAB_00085d3e;
          piVar1 = local_f4;
        }
        iVar4 = local_f8;
        iVar20 = local_fc;
        iVar3 = FUN_00018d70((undefined4)local_148,local_148._4_4_,0,0);
        iVar17 = DAT_000867a4;
        if (iVar3 == 0) {
          local_f8 = iVar4 + (int)(local_150 + -1);
          *piVar1 = (int)(param_3 + 1);
          piVar1[1] = (int)(local_150 + -1);
          goto joined_r0x00086de6;
        }
        pbVar19 = local_150 + -1;
        if (0 < (int)pbVar19) {
          if ((int)pbVar19 < 0x11) {
            local_160 = (byte *)DAT_00087508;
          }
          else {
            local_160 = (byte *)DAT_000867a4;
            local_f8 = iVar4;
            local_fc = iVar20;
            do {
              local_fc = local_fc + 1;
              local_f8 = local_f8 + 0x10;
              *piVar1 = iVar17;
              piVar1[1] = 0x10;
              if (local_fc < 8) {
                piVar1 = piVar1 + 2;
              }
              else {
                iVar20 = FUN_0008a0b8(param_1,param_2,&local_100);
                if (iVar20 != 0) goto LAB_00085d3e;
                piVar1 = local_f4;
              }
              pbVar19 = pbVar19 + -0x10;
            } while (0x10 < (int)pbVar19);
            iVar4 = local_f8;
            iVar20 = local_fc;
          }
          *piVar1 = (int)local_160;
          local_f8 = iVar4 + (int)pbVar19;
          piVar1[1] = (int)pbVar19;
          goto joined_r0x00086de6;
        }
      }
      piVar1[1] = (int)local_130;
      local_f8 = iVar4 + (int)local_130;
      *piVar1 = (int)&local_110;
      local_fc = iVar20;
      goto joined_r0x00086c86;
    }
    iVar17 = FUN_00018d70((undefined4)local_148,local_148._4_4_,0,0);
    if (iVar17 == 0) {
      if ((int)local_118 < 1) {
        *piVar1 = DAT_00086f28;
        local_fc = local_fc + 1;
        local_f8 = iVar20 + 1;
        piVar1[1] = 1;
        if (local_fc < 8) {
          piVar1 = piVar1 + 2;
        }
        else {
          iVar20 = FUN_0008a0b8(param_1,param_2,&local_100);
          if (iVar20 != 0) goto LAB_00085d3e;
          piVar1 = local_f4;
        }
        if (local_118 == (byte *)0x0) {
          iVar20 = local_f8;
          if (((uint)pbVar23 & 1) == 0 && local_150 == (byte *)0x0) goto LAB_00085e38;
          *piVar1 = iVar12;
          piVar1[1] = iVar2;
          iVar20 = local_fc + 1;
          iVar17 = local_f8 + iVar2;
          if (7 < local_fc + 1) goto LAB_00086eec;
LAB_00086c6e:
          local_f8 = iVar17;
          local_fc = iVar20;
          piVar1 = piVar1 + 2;
        }
        else {
          *piVar1 = iVar12;
          piVar1[1] = iVar2;
          if (local_fc + 1 < 8) {
            piVar1 = piVar1 + 2;
            local_fc = local_fc + 1;
            local_f8 = local_f8 + iVar2;
          }
          else {
LAB_00086eec:
            local_f8 = local_f8 + iVar2;
            local_fc = local_fc + 1;
            iVar20 = FUN_0008a0b8(param_1,param_2,&local_100);
            if (iVar20 != 0) goto LAB_00085d3e;
            piVar1 = local_f4;
          }
          iVar20 = DAT_00086f30;
          if ((int)local_118 < 0) {
            iVar17 = -(int)local_118;
            if ((int)local_118 < -0x10) {
              local_160 = (byte *)DAT_00086f30;
              do {
                local_fc = local_fc + 1;
                local_f8 = local_f8 + 0x10;
                *piVar1 = iVar20;
                piVar1[1] = 0x10;
                if (local_fc < 8) {
                  piVar1 = piVar1 + 2;
                }
                else {
                  iVar4 = FUN_0008a0b8(param_1,param_2,&local_100);
                  if (iVar4 != 0) goto LAB_00085d3e;
                  piVar1 = local_f4;
                }
                iVar17 = iVar17 + -0x10;
              } while (0x10 < iVar17);
            }
            else {
              local_160 = (byte *)DAT_00087508;
            }
            local_fc = local_fc + 1;
            *piVar1 = (int)local_160;
            local_f8 = local_f8 + iVar17;
            piVar1[1] = iVar17;
            iVar20 = local_fc;
            iVar17 = local_f8;
            if (local_fc < 8) goto LAB_00086c6e;
            iVar20 = FUN_0008a0b8(param_1,param_2,&local_100);
            if (iVar20 != 0) goto LAB_00085d3e;
            piVar1 = local_f4;
          }
        }
        *piVar1 = (int)param_3;
        local_f8 = local_f8 + (int)local_150;
        piVar1[1] = (int)local_150;
        goto joined_r0x00086c86;
      }
      pbVar19 = local_154;
      if ((int)local_150 <= (int)local_154) {
        pbVar19 = local_150;
      }
      if (0 < (int)pbVar19) {
        local_fc = local_fc + 1;
        local_f8 = iVar20 + (int)pbVar19;
        *piVar1 = (int)param_3;
        piVar1[1] = (int)pbVar19;
        if (local_fc < 8) {
          piVar1 = piVar1 + 2;
          iVar20 = local_f8;
        }
        else {
          iVar20 = FUN_0008a0b8(param_1,param_2,&local_100);
          if (iVar20 != 0) goto LAB_00085d3e;
          piVar1 = local_f4;
          iVar20 = local_f8;
        }
      }
      iVar17 = DAT_00086c1c;
      pbVar18 = local_154;
      if (-1 < (int)pbVar19) {
        pbVar18 = local_154 + -(int)pbVar19;
      }
      if (0 < (int)pbVar18) {
        if ((int)pbVar18 < 0x11) {
          local_160 = (byte *)DAT_00087508;
        }
        else {
          local_160 = (byte *)DAT_00086c1c;
          local_f8 = iVar20;
          do {
            local_fc = local_fc + 1;
            local_f8 = local_f8 + 0x10;
            *piVar1 = iVar17;
            piVar1[1] = 0x10;
            if (local_fc < 8) {
              piVar1 = piVar1 + 2;
            }
            else {
              iVar20 = FUN_0008a0b8(param_1,param_2,&local_100);
              if (iVar20 != 0) goto LAB_00085d3e;
              piVar1 = local_f4;
            }
            pbVar18 = pbVar18 + -0x10;
          } while (0x10 < (int)pbVar18);
          iVar20 = local_f8;
        }
        local_fc = local_fc + 1;
        *piVar1 = (int)local_160;
        local_f8 = iVar20 + (int)pbVar18;
        piVar1[1] = (int)pbVar18;
        if (local_fc < 8) {
          piVar1 = piVar1 + 2;
          iVar20 = local_f8;
        }
        else {
          iVar20 = FUN_0008a0b8(param_1,param_2,&local_100);
          if (iVar20 != 0) goto LAB_00085d3e;
          piVar1 = local_f4;
          iVar20 = local_f8;
        }
      }
      local_16c = param_3 + (int)local_154;
      if (((uint)pbVar23 & 0x400) != 0) {
        if (local_14c == 0) goto LAB_00086ace;
LAB_00086a6c:
        if (local_158 != 0) goto LAB_00086ad4;
        local_134 = local_134 + -1;
        local_14c = local_14c + -1;
        do {
          *piVar1 = local_12c;
          piVar1[1] = local_128;
          local_fc = local_fc + 1;
          local_f8 = iVar20 + local_128;
          if (local_fc < 8) {
            piVar1 = piVar1 + 2;
          }
          else {
            iVar20 = FUN_0008a0b8(param_1,param_2,&local_100);
            if (iVar20 != 0) goto LAB_00085d3e;
            piVar1 = local_f4;
          }
          pbVar18 = (byte *)(uint)*local_134;
          pbVar19 = param_3 + ((int)local_150 - (int)local_16c);
          if ((int)pbVar18 <= (int)(param_3 + ((int)local_150 - (int)local_16c))) {
            pbVar19 = pbVar18;
          }
          if (0 < (int)pbVar19) {
            local_fc = local_fc + 1;
            local_f8 = local_f8 + (int)pbVar19;
            *piVar1 = (int)local_16c;
            piVar1[1] = (int)pbVar19;
            if (local_fc < 8) {
              pbVar18 = (byte *)(uint)*local_134;
              piVar1 = piVar1 + 2;
            }
            else {
              iVar20 = FUN_0008a0b8(param_1,param_2,&local_100);
              if (iVar20 != 0) goto LAB_00085d3e;
              pbVar18 = (byte *)(uint)*local_134;
              piVar1 = local_f4;
            }
          }
          if ((int)pbVar19 < 0) {
            pbVar19 = pbVar18;
          }
          else {
            pbVar19 = pbVar18 + -(int)pbVar19;
          }
          if ((int)pbVar19 < 1) {
            local_16c = local_16c + (int)pbVar18;
          }
          else {
            if (0x10 < (int)pbVar19) {
              do {
                while( true ) {
                  pbVar18 = pbVar19;
                  local_fc = local_fc + 1;
                  local_f8 = local_f8 + 0x10;
                  *piVar1 = DAT_00086c1c;
                  piVar1[1] = 0x10;
                  if (local_fc < 8) break;
                  iVar20 = FUN_0008a0b8(param_1,param_2,&local_100);
                  if (iVar20 != 0) goto LAB_00085d3e;
                  piVar1 = local_f4;
                  pbVar19 = pbVar18 + -0x10;
                  if ((int)(pbVar18 + -0x10) < 0x11) goto LAB_00086b20;
                }
                piVar1 = piVar1 + 2;
                pbVar19 = pbVar18 + -0x10;
              } while (0x10 < (int)(pbVar18 + -0x10));
LAB_00086b20:
              pbVar19 = pbVar18 + -0x10;
            }
            local_fc = local_fc + 1;
            piVar1[1] = (int)pbVar19;
            local_f8 = local_f8 + (int)pbVar19;
            *piVar1 = DAT_00086c1c;
            if (local_fc < 8) {
              piVar1 = piVar1 + 2;
              local_16c = local_16c + *local_134;
            }
            else {
              iVar20 = FUN_0008a0b8(param_1,param_2,&local_100);
              if (iVar20 != 0) goto LAB_00085d3e;
              piVar1 = local_f4;
              local_16c = local_16c + *local_134;
            }
          }
          iVar20 = local_f8;
          if (local_14c != 0) goto LAB_00086a6c;
LAB_00086ace:
          if (local_158 == 0) {
            if (param_3 + (int)local_150 <= local_16c) {
              local_16c = param_3 + (int)local_150;
            }
            break;
          }
LAB_00086ad4:
          local_158 = local_158 + -1;
        } while( true );
      }
      if (((int)local_118 < (int)local_150) || (((uint)pbVar23 & 1) != 0)) {
        local_f8 = iVar20 + iVar2;
        *piVar1 = iVar12;
        piVar1[1] = iVar2;
        local_fc = local_fc + 1;
        if (local_fc < 8) {
          piVar1 = piVar1 + 2;
        }
        else {
          iVar20 = FUN_0008a0b8(param_1,param_2,&local_100);
          if (iVar20 != 0) goto LAB_00085d3e;
          piVar1 = local_f4;
        }
        pbVar18 = local_150 + -(int)local_118;
        pbVar19 = param_3 + ((int)local_150 - (int)local_16c);
        if ((int)pbVar18 <= (int)(param_3 + ((int)local_150 - (int)local_16c))) {
          pbVar19 = pbVar18;
        }
        iVar20 = local_f8;
        if (0 < (int)pbVar19) {
          *piVar1 = (int)local_16c;
          local_fc = local_fc + 1;
          local_f8 = local_f8 + (int)pbVar19;
          piVar1[1] = (int)pbVar19;
          if (local_fc < 8) {
            piVar1 = piVar1 + 2;
            iVar20 = local_f8;
          }
          else {
            iVar20 = FUN_0008a0b8(param_1,param_2,&local_100);
            if (iVar20 != 0) goto LAB_00085d3e;
            pbVar18 = local_150 + -(int)local_118;
            piVar1 = local_f4;
            iVar20 = local_f8;
          }
        }
      }
      else {
        pbVar18 = local_150 + -(int)local_118;
        pbVar19 = param_3 + ((int)local_150 - (int)local_16c);
        if ((int)pbVar18 <= (int)(param_3 + ((int)local_150 - (int)local_16c))) {
          pbVar19 = pbVar18;
        }
      }
      iVar17 = DAT_000867a4;
      if (-1 < (int)pbVar19) {
        pbVar18 = pbVar18 + -(int)pbVar19;
      }
      if (0 < (int)pbVar18) {
        if ((int)pbVar18 < 0x11) goto LAB_0008746e;
        local_160 = (byte *)DAT_000867a4;
        local_f8 = iVar20;
        do {
          local_fc = local_fc + 1;
          local_f8 = local_f8 + 0x10;
          *piVar1 = iVar17;
          piVar1[1] = 0x10;
          if (local_fc < 8) {
            piVar1 = piVar1 + 2;
          }
          else {
            iVar20 = FUN_0008a0b8(param_1,param_2,&local_100);
            if (iVar20 != 0) goto LAB_00085d3e;
            piVar1 = local_f4;
          }
          pbVar18 = pbVar18 + -0x10;
        } while (0x10 < (int)pbVar18);
LAB_00086cc8:
        iVar20 = local_f8;
        goto LAB_00086cca;
      }
    }
    else {
      *piVar1 = DAT_0008647c;
      local_fc = local_fc + 1;
      local_f8 = iVar20 + 1;
      piVar1[1] = 1;
      if (local_fc < 8) {
        piVar1 = piVar1 + 2;
      }
      else {
        iVar20 = FUN_0008a0b8(param_1,param_2,&local_100);
        if (iVar20 != 0) goto LAB_00085d3e;
        piVar1 = local_f4;
      }
      if (((int)local_118 < (int)local_150) || (iVar20 = local_f8, ((uint)pbVar23 & 1) != 0)) {
        local_f8 = local_f8 + iVar2;
        *piVar1 = iVar12;
        piVar1[1] = iVar2;
        local_fc = local_fc + 1;
        if (local_fc < 8) {
          piVar1 = piVar1 + 2;
        }
        else {
          iVar20 = FUN_0008a0b8(param_1,param_2,&local_100);
          if (iVar20 != 0) goto LAB_00085d3e;
          piVar1 = local_f4;
        }
        iVar17 = DAT_00086480;
        pbVar18 = local_150 + -1;
        iVar20 = local_f8;
        if (0 < (int)pbVar18) {
          if (0x10 < (int)pbVar18) {
            local_160 = (byte *)DAT_00086480;
            do {
              local_fc = local_fc + 1;
              local_f8 = local_f8 + 0x10;
              *piVar1 = iVar17;
              piVar1[1] = 0x10;
              if (local_fc < 8) {
                piVar1 = piVar1 + 2;
              }
              else {
                iVar20 = FUN_0008a0b8(param_1,param_2,&local_100);
                if (iVar20 != 0) goto LAB_00085d3e;
                piVar1 = local_f4;
              }
              pbVar18 = pbVar18 + -0x10;
            } while (0x10 < (int)pbVar18);
            goto LAB_00086cc8;
          }
LAB_0008746e:
          local_160 = (byte *)DAT_00087508;
LAB_00086cca:
          *piVar1 = (int)local_160;
          local_f8 = iVar20 + (int)pbVar18;
          piVar1[1] = (int)pbVar18;
          goto joined_r0x00086c86;
        }
      }
    }
  }
LAB_00085e38:
  if (((uint)pbVar23 & 4) != 0) {
    iVar17 = (int)local_170 - (int)local_17c;
    if (0 < iVar17) {
      for (; local_f8 = iVar20, 0x10 < iVar17; iVar17 = iVar17 + -0x10) {
        while( true ) {
          local_fc = local_fc + 1;
          local_f8 = local_f8 + 0x10;
          *piVar1 = DAT_000867a0;
          piVar1[1] = 0x10;
          if (local_fc < 8) break;
          piVar1 = local_f4;
          iVar20 = FUN_0008a0b8(param_1,param_2,&local_100);
          if (iVar20 != 0) goto LAB_00085d3e;
          iVar17 = iVar17 + -0x10;
          if (iVar17 < 0x11) goto LAB_000864c2;
        }
        piVar1 = piVar1 + 2;
        iVar20 = local_f8;
      }
LAB_000864c2:
      local_fc = local_fc + 1;
      piVar1[1] = iVar17;
      local_f8 = local_f8 + iVar17;
      *piVar1 = DAT_000867a0;
      iVar20 = local_f8;
      if (7 < local_fc) {
        iVar20 = FUN_0008a0b8(param_1,param_2,&local_100);
        if (iVar20 != 0) goto LAB_00085d3e;
        iVar20 = local_f8;
      }
    }
  }
  if ((int)local_170 < (int)local_17c) {
    local_170 = local_17c;
  }
  local_174 = local_174 + (int)local_170;
  if ((iVar20 == 0) || (iVar20 = FUN_0008a0b8(param_1,param_2,&local_100), iVar20 == 0)) {
    local_fc = 0;
    if (local_168 != (byte *)0x0) {
      FUN_00088b78(param_1,local_168);
    }
    piVar1 = local_f4;
LAB_00085e76:
    bVar10 = *pbVar25;
    param_3 = pbVar25;
    param_4 = local_164;
    goto joined_r0x00085aa2;
  }
LAB_00085d3e:
  if (local_168 != (byte *)0x0) {
    FUN_00088b78(param_1,local_168);
  }
  goto LAB_00085d4c;
  while( true ) {
    iVar17 = FUN_00018d70(uVar27,uVar29,0,0);
    pbVar23 = pbVar19 + -1;
    if (iVar17 != 0) break;
LAB_00087198:
    pbVar19 = pbVar23;
    pbVar18 = local_150;
    uVar30 = FUN_000188a0((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),0,DAT_0008744c);
    iVar20 = FUN_00019700();
    uVar31 = FUN_000187cc();
    uVar30 = FUN_00018530((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),(int)uVar31,
                          (int)((ulonglong)uVar31 >> 0x20));
    uVar29 = (undefined4)((ulonglong)uVar30 >> 0x20);
    uVar27 = (undefined4)uVar30;
    local_150 = pbVar18 + 1;
    *pbVar18 = *(byte *)(local_15c + iVar20);
    if (pbVar19 == (byte *)0x0) break;
  }
  iVar17 = FUN_00018dc0(uVar27,uVar29,0,DAT_00087450);
  if ((iVar17 == 0) &&
     ((iVar17 = FUN_00018d70(uVar27,uVar29,0,DAT_00087450), iVar17 == 0 || (-1 < iVar20 << 0x1f))))
  {
    if (-1 < (int)(pbVar19 + -1)) {
      pbVar19 = local_150 + (int)pbVar19;
      pbVar23 = local_150;
      do {
        local_150 = pbVar23 + 1;
        *pbVar23 = 0x30;
        pbVar23 = local_150;
      } while (pbVar19 != local_150);
    }
  }
  else {
    bVar10 = *(byte *)(local_15c + 0xf);
    bVar6 = *pbVar18;
    pbVar23 = local_150;
    local_108 = pbVar18;
    while (bVar6 == bVar10) {
      pbVar23[-1] = 0x30;
      bVar6 = local_108[-1];
      pbVar23 = local_108;
      local_108 = local_108 + -1;
    }
    if (bVar6 == 0x39) {
      bVar6 = *(byte *)(local_15c + 10);
    }
    else {
      bVar6 = bVar6 + 1;
    }
    pbVar23[-1] = bVar6;
  }
  local_150 = local_150 + -(int)param_3;
  pbVar23 = local_16c;
LAB_0008683e:
  local_17c = (byte *)(uVar22 & 0xffffffdf);
  if (local_17c == (byte *)0x47) {
    if ((-4 < (int)local_118) && ((int)local_118 <= (int)local_178)) {
      if ((int)local_118 < (int)local_150) {
        local_16c = local_150 + iVar2;
        if (0 < (int)local_118) {
          uVar22 = 0x67;
          goto LAB_00087088;
        }
        local_16c = local_16c + (1 - (int)local_118);
        local_17c = (byte *)((uint)local_16c & ~((int)local_16c >> 0x1f));
        uVar22 = 0x67;
      }
      else {
        if ((int)(uVar21 << 0x1f) < 0) {
          local_16c = local_118 + iVar2;
        }
        else {
          local_16c = local_118;
        }
        if (((int)(uVar21 << 0x15) < 0) && (0 < (int)local_118)) {
          uVar22 = 0x67;
          goto LAB_00087396;
        }
        local_17c = (byte *)((uint)local_16c & ~((int)local_16c >> 0x1f));
        uVar22 = 0x67;
      }
      goto LAB_00086fa0;
    }
    uVar22 = uVar22 - 2;
    local_17c = (byte *)(uVar22 & 0xffffffdf);
LAB_00086852:
    pbVar19 = local_118 + -1;
    uVar16 = uVar22;
    if (local_17c == (byte *)0x41) {
      uVar16 = uVar22 + 0xf;
    }
    local_110 = (undefined1)uVar16;
    if ((int)pbVar19 < 0) {
      local_10f = 0x2d;
      pbVar23 = (byte *)(1 - (int)local_118);
    }
    else {
      local_10f = 0x2b;
      pbVar23 = pbVar19;
    }
    if ((int)pbVar23 < 10) {
      if (local_17c == (byte *)0x41) {
        pcVar9 = local_10e;
      }
      else {
        local_10e[0] = '0';
        pcVar9 = local_10e + 1;
      }
      *pcVar9 = (char)pbVar23 + '0';
      local_130 = (byte *)(pcVar9 + (1 - (int)&local_110));
    }
    else {
      pbVar15 = abStack_104 + 3;
      pbVar18 = pbVar15;
      do {
        pbVar7 = pbVar18;
        pbVar8 = (byte *)((int)((longlong)DAT_00086c20 * (longlong)(int)pbVar23 >> 0x22) -
                         ((int)pbVar23 >> 0x1f));
        pbVar7[-1] = (char)pbVar23 + (char)pbVar8 * -10 + 0x30;
        bVar26 = 99 < (int)pbVar23;
        pbVar18 = pbVar7 + -1;
        pbVar23 = pbVar8;
      } while (bVar26);
      uVar16 = (uint)(pbVar8 + 0x30) & 0xff;
      pbVar7[-2] = (byte)(pbVar8 + 0x30);
      if (pbVar7 + -2 < pbVar15) {
        pcVar9 = local_10e;
        pbVar23 = pbVar7 + -1;
        while( true ) {
          *pcVar9 = (char)uVar16;
          if (pbVar15 == pbVar23) break;
          uVar16 = (uint)*pbVar23;
          pcVar9 = pcVar9 + 1;
          pbVar23 = pbVar23 + 1;
        }
        local_130 = abStack_104 + (7 - (int)pbVar7);
      }
      else {
        local_130 = (byte *)0x2;
      }
    }
    local_16c = local_130 + (int)local_150;
    if ((1 < (int)local_150) || ((int)(uVar21 << 0x1f) < 0)) {
      local_16c = local_16c + iVar2;
    }
    local_17c = (byte *)((uint)local_16c & ~((int)local_16c >> 0x1f));
    pbVar23 = (byte *)(uVar21 & 0xfffffbff | 0x100);
    local_158 = 0;
    local_14c = 0;
    local_154 = (byte *)0x0;
    local_118 = pbVar19;
  }
  else {
    if (local_17c != (byte *)0x46) goto LAB_00086852;
    if ((int)local_118 < 1) {
      if ((uVar21 & 1) == 0 && local_178 == (byte *)0x0) {
        local_17c = (byte *)0x1;
        uVar22 = 0x66;
        local_16c = (byte *)0x1;
      }
      else {
        local_16c = local_178 + iVar2 + 1;
        local_17c = (byte *)((uint)local_16c & ~((int)local_16c >> 0x1f));
        uVar22 = 0x66;
      }
LAB_00086fa0:
      local_154 = local_118;
      local_158 = 0;
      local_14c = 0;
    }
    else {
      if ((uVar21 & 1) == 0 && local_178 == (byte *)0x0) {
        local_16c = local_118;
        uVar22 = 0x66;
      }
      else {
        local_16c = local_178 + (int)(local_118 + iVar2);
        uVar22 = 0x66;
      }
LAB_00087088:
      if (-1 < (int)(uVar21 << 0x15)) {
        local_17c = (byte *)((uint)local_16c & ~((int)local_16c >> 0x1f));
        goto LAB_00086fa0;
      }
LAB_00087396:
      local_154 = local_118;
      uVar16 = (uint)*local_134;
      if (uVar16 == 0xff) {
        local_158 = 0;
        local_14c = 0;
      }
      else {
        local_158 = 0;
        local_14c = 0;
        do {
          if ((int)local_154 <= (int)uVar16) break;
          local_154 = local_154 + -uVar16;
          uVar16 = (uint)local_134[1];
          if (uVar16 == 0) {
            uVar16 = (uint)*local_134;
            local_158 = local_158 + 1;
          }
          else {
            local_14c = local_14c + 1;
            local_134 = local_134 + 1;
          }
        } while (uVar16 != 0xff);
      }
      local_16c = local_16c + local_128 * (local_14c + local_158);
      local_17c = (byte *)((uint)local_16c & ~((int)local_16c >> 0x1f));
    }
  }
  if (local_160 == (byte *)0x0) {
    local_178 = local_160;
    pbVar19 = local_178;
    goto LAB_00085c76;
  }
  local_11d = '-';
  local_178 = (byte *)0x0;
  goto LAB_00085c7c;
switchD_00085af4_caseD_31:
  uVar16 = uVar22 - 0x30;
  local_170 = (byte *)0x0;
  do {
    pbVar19 = pbVar25 + 1;
    uVar22 = (uint)*pbVar25;
    local_170 = (byte *)(uVar16 + (int)local_170 * 10);
    uVar16 = uVar22 - 0x30;
    pbVar25 = pbVar19;
  } while (uVar16 < 10);
  goto LAB_00085aea;
switchD_00085af4_caseD_20:
  if (local_11d == '\0') {
    uVar22 = (uint)*pbVar25;
    local_11d = ' ';
  }
  else {
switchD_00085af4_caseD_74:
    uVar22 = (uint)*pbVar25;
  }
  goto LAB_00085ae6;
}

