// 功能：功能未能确认；根据 uVar11 分派处理分支。
// rea decompile_all
// name: FUN_0008a2e4
// address: 0x8a2e4
// body: available
// range: 0x8a2e4-0x8a34f inclusive
// range: 0x8a3fc-0x8a52b inclusive
// range: 0x8a530-0x8a7fb inclusive
// range: 0x8a808-0x8a887 inclusive
// range: 0x8a8d6-0x8ab51 inclusive
// range: 0x8ab5c-0x8ae7d inclusive
// range: 0x8ae84-0x8b1a1 inclusive
// range: 0x8b1a8-0x8b8b5 inclusive
// range: 0x8b8c0-0x8b8d5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_0008a2e4(undefined4 param_1,int *param_2,byte *param_3,uint *param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined1 uVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  int *piVar14;
  undefined2 *puVar15;
  uint uVar16;
  undefined8 *puVar17;
  uint *puVar18;
  byte *pbVar19;
  uint *puVar20;
  uint *puVar21;
  undefined4 *puVar22;
  int iVar23;
  uint *puVar24;
  uint *puVar25;
  int *piVar26;
  undefined8 uVar27;
  int local_1b0 [4];
  uint *local_1a0;
  int *local_19c;
  uint *local_198;
  uint *local_194;
  code *local_190;
  uint *local_18c;
  byte *local_188;
  uint *local_184;
  int local_180;
  int local_17c;
  int *local_178;
  uint *local_174;
  byte local_170 [4];
  uint local_16c;
  int local_168 [2];
  uint local_160;
  undefined1 auStack_159 [40];
  char acStack_131 [261];
  
  piVar26 = local_1b0;
  local_184 = param_4;
  if (-1 < (int)(short)*(ushort *)(param_2 + 3) << 0x12) {
    *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) | 0x2000;
    param_2[0x19] = param_2[0x19] & 0xffffdfff;
  }
  local_16c = (uint)*param_3;
  if (*param_3 == 0) {
    return 0;
  }
  local_190 = (code *)0x0;
  local_178 = (int *)0x0;
  puVar24 = (uint *)0x0;
  local_180 = 0;
  puVar25 = (uint *)0x0;
  local_17c = 0;
LAB_0008a330:
  param_3 = param_3 + 1;
  puVar18 = (uint *)(*(byte *)(DAT_0008a52c + local_16c) & 8);
  if ((*(byte *)(DAT_0008a52c + local_16c) & 8) == 0) {
    if (local_16c == 0x25) {
      uVar11 = (uint)*param_3;
      pbVar13 = param_3;
      puVar21 = puVar18;
LAB_0008a342:
      param_3 = pbVar13 + 1;
      switch(uVar11) {
      case 0x25:
        goto switchD_0008a34c_caseD_25;
      default:
        goto switchD_0008a34c_caseD_26;
      case 0x2a:
        if (puVar21 != (uint *)0x0 || puVar18 != (uint *)0x0) goto switchD_0008a34c_caseD_26;
        uVar11 = (uint)pbVar13[1];
        puVar18 = (uint *)0x10;
        puVar21 = (uint *)0x0;
        pbVar13 = param_3;
        goto LAB_0008a342;
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
        if (((uint)puVar18 & 0x8f) == 0) {
          puVar21 = (uint *)(uVar11 + (int)puVar21 * 10 + -0x30);
          goto LAB_0008a50e;
        }
        goto switchD_0008a34c_caseD_26;
      case 0x43:
        local_188 = param_3;
        puVar18 = (uint *)((uint)puVar18 | 1);
        goto LAB_0008a706;
      case 0x44:
        local_188 = param_3;
        puVar18 = (uint *)((uint)puVar18 | 1);
        goto LAB_0008a7f0;
      case 0x4c:
      case 0x6a:
        if (((uint)puVar18 & 0xf) != 0) goto switchD_0008a34c_caseD_26;
        uVar11 = (uint)pbVar13[1];
        puVar18 = (uint *)((uint)puVar18 | 2);
        pbVar13 = param_3;
        goto LAB_0008a342;
      case 0x4f:
        local_188 = param_3;
        puVar18 = (uint *)((uint)puVar18 | 1);
        goto LAB_0008a7d4;
      case 0x53:
        local_188 = param_3;
        puVar18 = (uint *)((uint)puVar18 | 1);
        puVar20 = (uint *)0x2;
        break;
      case 0x58:
      case 0x78:
        local_188 = param_3;
        puVar18 = (uint *)((uint)puVar18 | 0x200);
        goto LAB_0008a536;
      case 0x5b:
        local_188 = (byte *)FUN_0008c400(acStack_131 + 1);
        puVar18 = (uint *)((uint)puVar18 | 0x40);
        puVar20 = (uint *)0x1;
        break;
      case 99:
        local_188 = param_3;
LAB_0008a706:
        iVar23 = param_2[1];
        puVar18 = (uint *)((uint)puVar18 | 0x40);
        puVar20 = (uint *)0x0;
        local_188 = param_3;
        goto joined_r0x0008a546;
      case 100:
        local_188 = param_3;
LAB_0008a7f0:
        local_190 = DAT_0008a800;
        local_180 = 10;
        puVar20 = (uint *)0x3;
        local_188 = param_3;
        break;
      case 0x68:
        if (((uint)puVar18 & 0xf) != 0) goto switchD_0008a34c_caseD_26;
        uVar11 = (uint)pbVar13[1];
        if (uVar11 == 0x68) {
          uVar11 = (uint)pbVar13[2];
          puVar18 = (uint *)((uint)puVar18 | 8);
          pbVar13 = pbVar13 + 2;
        }
        else {
          puVar18 = (uint *)((uint)puVar18 | 4);
          pbVar13 = param_3;
        }
        goto LAB_0008a342;
      case 0x69:
        local_190 = DAT_0008a800;
        local_188 = param_3;
        local_180 = 0;
        puVar20 = (uint *)0x3;
        break;
      case 0x6c:
        if (((uint)puVar18 & 0xf) != 0) goto switchD_0008a34c_caseD_26;
        uVar11 = (uint)pbVar13[1];
        if (uVar11 == 0x6c) {
          uVar11 = (uint)pbVar13[2];
          puVar18 = (uint *)((uint)puVar18 | 2);
          pbVar13 = pbVar13 + 2;
        }
        else {
          puVar18 = (uint *)((uint)puVar18 | 1);
          pbVar13 = param_3;
        }
        goto LAB_0008a342;
      case 0x6d:
        if (((uint)puVar18 & 0x8f) == 0) goto code_r0x0008a6b6;
        goto switchD_0008a34c_caseD_26;
      case 0x6e:
        local_188 = param_3;
        if ((int)puVar18 << 0x1b < 0) goto LAB_0008a67e;
        if ((int)puVar18 << 0x1c < 0) {
          puVar9 = (undefined1 *)*local_184;
          local_184 = local_184 + 1;
          *puVar9 = (char)puVar25;
        }
        else if ((int)puVar18 << 0x1d < 0) {
          puVar15 = (undefined2 *)*local_184;
          local_184 = local_184 + 1;
          *puVar15 = (short)puVar25;
        }
        else if (((int)puVar18 << 0x1f < 0) || (-1 < (int)puVar18 << 0x1e)) {
          *(uint **)*local_184 = puVar25;
          local_184 = local_184 + 1;
        }
        else {
          puVar22 = (undefined4 *)*local_184;
          local_184 = local_184 + 1;
          *puVar22 = puVar25;
          puVar22[1] = (int)puVar25 >> 0x1f;
        }
        goto LAB_0008a4b6;
      case 0x6f:
        local_188 = param_3;
LAB_0008a7d4:
        local_190 = DAT_0008a7fc;
        local_180 = 8;
        puVar20 = (uint *)0x3;
        local_188 = param_3;
        break;
      case 0x70:
        local_188 = param_3;
        puVar18 = (uint *)((uint)puVar18 | 0x220);
LAB_0008a536:
        local_190 = DAT_0008a7fc;
        local_180 = 0x10;
        puVar20 = (uint *)0x3;
        local_188 = param_3;
        break;
      case 0x73:
        local_188 = param_3;
        puVar20 = (uint *)0x2;
        break;
      case 0x74:
      case 0x7a:
        if (((uint)puVar18 & 0xf) != 0) goto switchD_0008a34c_caseD_26;
LAB_0008a50e:
        uVar11 = (uint)pbVar13[1];
        pbVar13 = param_3;
        goto LAB_0008a342;
      case 0x75:
        local_190 = DAT_0008a7fc;
        local_188 = param_3;
        local_180 = 10;
        puVar20 = (uint *)0x3;
      }
      iVar23 = param_2[1];
joined_r0x0008a546:
      if (iVar23 < 1) {
        if ((int *)param_2[0xc] == (int *)0x0) goto LAB_0008af82;
        if ((int *)param_2[0xc] != param_2 + 0x10) {
          FUN_00088b78(param_1);
        }
        param_2[1] = param_2[0xf];
        param_2[0xc] = 0;
        if (param_2[0xf] == 0) goto LAB_0008af82;
        *param_2 = param_2[0xe];
      }
      if (((uint)puVar18 & 0x40) != 0) goto LAB_0008a552;
      pbVar13 = (byte *)*param_2;
      if (-1 < (int)((uint)*(byte *)(DAT_0008a804 + (uint)*pbVar13) << 0x1c)) goto LAB_0008a552;
      local_174 = puVar18;
      local_18c = puVar20;
      goto LAB_0008a78a;
    }
    goto LAB_0008a3fe;
  }
  iVar23 = param_2[1];
  while (0 < iVar23) {
    pbVar13 = (byte *)*param_2;
LAB_0008a450:
    if (-1 < (int)((uint)*(byte *)(DAT_0008a52c + (uint)*pbVar13) << 0x1c)) goto LAB_0008a4b6;
    iVar23 = param_2[1] + -1;
    *param_2 = (int)(pbVar13 + 1);
    param_2[1] = iVar23;
    puVar25 = (uint *)((int)puVar25 + 1);
  }
  piVar14 = (int *)param_2[0xc];
  if (piVar14 != (int *)0x0) {
    if (piVar14 != param_2 + 0x10) {
      FUN_00088b78(param_1,piVar14);
    }
    param_2[0xc] = 0;
    param_2[1] = param_2[0xf];
    if (param_2[0xf] != 0) {
      pbVar13 = (byte *)param_2[0xe];
      *param_2 = (int)pbVar13;
      goto LAB_0008a450;
    }
  }
  *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) | 0x20;
  *param_2 = param_2[4];
  param_2[1] = 0;
  goto LAB_0008a4b6;
code_r0x0008a6b6:
  piVar14 = piVar26;
  if (local_178 == (int *)0x0) {
    piVar14 = piVar26 + -2;
    *piVar26 = 0;
    piVar26[1] = 0;
    local_178 = piVar26;
  }
  uVar11 = (uint)pbVar13[1];
  puVar18 = (uint *)((uint)puVar18 | 0x80);
  pbVar13 = param_3;
  piVar26 = piVar14;
  goto LAB_0008a342;
LAB_0008a78a:
  do {
    iVar23 = param_2[1];
    puVar25 = (uint *)((int)puVar25 + 1);
    param_2[1] = iVar23 + -1;
    pbVar13 = pbVar13 + 1;
    if (iVar23 + -1 < 1) {
      piVar14 = (int *)param_2[0xc];
      if (piVar14 == (int *)0x0) goto LAB_0008af82;
      if (piVar14 != param_2 + 0x10) {
        FUN_00088b78(param_1,piVar14);
      }
      param_2[0xc] = 0;
      param_2[1] = param_2[0xf];
      if (param_2[0xf] == 0) goto LAB_0008af82;
      pbVar13 = (byte *)param_2[0xe];
    }
    *param_2 = (int)pbVar13;
  } while ((int)((uint)*(byte *)(DAT_0008a804 + (uint)*pbVar13) << 0x1c) < 0);
  puVar18 = local_174;
  puVar20 = local_18c;
LAB_0008a552:
  puVar4 = local_184;
  if (puVar20 == (uint *)0x2) {
    if (puVar21 == (uint *)0x0) {
      puVar21 = (uint *)0xffffffff;
    }
    if (((uint)puVar18 & 1) == 0) {
      if ((int)puVar18 << 0x1b < 0) {
        bVar1 = *(byte *)(DAT_0008b8b8 + (uint)*(byte *)*param_2);
        puVar18 = (uint *)0x0;
        if ((bVar1 & 8) == 0) {
          *param_2 = (int)((byte *)*param_2 + 1);
          iVar23 = param_2[1] + -1;
          param_2[1] = iVar23;
          if (puVar21 == (uint *)0x1) {
            puVar18 = (uint *)0x1;
          }
          else {
            local_174 = puVar24;
            puVar18 = (uint *)0x1;
            do {
              if (iVar23 < 1) {
                piVar14 = (int *)param_2[0xc];
                if (piVar14 == (int *)0x0) goto LAB_0008b7ec;
                if (piVar14 != param_2 + 0x10) {
                  FUN_00088b78(param_1,piVar14);
                }
                param_2[0xc] = bVar1 & 8;
                param_2[1] = param_2[0xf];
                if (param_2[0xf] == 0) goto LAB_0008b7ec;
                pbVar13 = (byte *)param_2[0xe];
                *param_2 = (int)pbVar13;
              }
              else {
                pbVar13 = (byte *)*param_2;
              }
              if ((int)((uint)*(byte *)(DAT_0008b8b8 + (uint)*pbVar13) << 0x1c) < 0) break;
              *param_2 = (int)(pbVar13 + 1);
              puVar18 = (uint *)((int)puVar18 + 1);
              iVar23 = param_2[1] + -1;
              param_2[1] = iVar23;
            } while (puVar21 != puVar18);
            puVar24 = local_174;
          }
        }
        goto LAB_0008b33e;
      }
      if (((uint)puVar18 & 0x80) == 0) {
        pbVar13 = (byte *)*local_184;
        local_184 = local_184 + 1;
        puVar18 = (uint *)0x0;
        piVar14 = (int *)0x0;
      }
      else {
        local_174 = local_184 + 1;
        piVar14 = (int *)*local_184;
        if (piVar14 == (int *)0x0) goto switchD_0008a34c_caseD_26;
        pbVar13 = (byte *)FUN_00089010(0x20);
        if (pbVar13 == (byte *)0x0) goto LAB_0008afa6;
        *piVar14 = (int)pbVar13;
        uVar2 = *(ushort *)((int)local_178 + 6);
        uVar11 = (uint)*(ushort *)(local_178 + 1);
        if (uVar2 < uVar11) {
          iVar23 = *local_178;
        }
        else {
          if (0xfff6 < uVar11) goto LAB_0008afae;
          local_184 = (uint *)(uVar11 + 8 & 0xffff);
          iVar23 = FUN_0008c010(*local_178,(int)local_184 << 2);
          piVar5 = local_178;
          if (iVar23 == 0) goto LAB_0008afae;
          *(short *)(local_178 + 1) = (short)local_184;
          *piVar5 = iVar23;
        }
        *(int **)(iVar23 + (uint)uVar2 * 4) = piVar14;
        *(ushort *)((int)local_178 + 6) = uVar2 + 1;
        local_184 = local_174;
        puVar18 = (uint *)0x20;
      }
      pbVar12 = (byte *)*param_2;
      local_174 = (uint *)(*(byte *)(DAT_0008b1a4 + (uint)*pbVar12) & 8);
      if ((*(byte *)(DAT_0008b1a4 + (uint)*pbVar12) & 8) == 0) {
        local_18c = (uint *)(param_2 + 0x10);
        pbVar19 = pbVar13;
        pbVar10 = pbVar13;
        do {
          param_2[1] = param_2[1] + -1;
          *param_2 = (int)(pbVar12 + 1);
          pbVar13 = pbVar19 + 1;
          *pbVar19 = *pbVar12;
          if (piVar14 != (int *)0x0) {
            if (puVar18 <= pbVar13 + -(int)pbVar10) {
              puVar18 = (uint *)((int)puVar18 << 1);
              local_198 = puVar25;
              local_194 = (uint *)(pbVar13 + -(int)pbVar10);
              pbVar10 = (byte *)FUN_0008c010(pbVar10,puVar18);
              if (pbVar10 == (byte *)0x0) goto LAB_0008afa6;
              *piVar14 = (int)pbVar10;
              pbVar13 = pbVar10 + (int)local_194;
              puVar25 = local_198;
            }
          }
          puVar21 = (uint *)((int)puVar21 + -1);
          if (puVar21 == (uint *)0x0) break;
          if (param_2[1] < 1) {
            if ((uint *)param_2[0xc] != (uint *)0x0) {
              if ((uint *)param_2[0xc] != local_18c) {
                local_194 = puVar25;
                FUN_00088b78(param_1);
                puVar25 = local_194;
              }
              param_2[0xc] = (int)local_174;
              param_2[1] = param_2[0xf];
              if (param_2[0xf] != 0) {
                pbVar12 = (byte *)param_2[0xe];
                *param_2 = (int)pbVar12;
                goto LAB_0008af28;
              }
            }
            *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) | 0x20;
            *param_2 = param_2[4];
            puVar25 = (uint *)((int)puVar25 + ((int)pbVar13 - (int)pbVar10));
            param_2[1] = 0;
            puVar21 = (uint *)(((int)pbVar13 - (int)pbVar10) + 1);
            goto LAB_0008af40;
          }
          pbVar12 = (byte *)*param_2;
LAB_0008af28:
          pbVar19 = pbVar13;
        } while (-1 < (int)((uint)*(byte *)(DAT_0008b1a4 + (uint)*pbVar12) << 0x1c));
        puVar25 = (uint *)((int)puVar25 + ((int)pbVar13 - (int)pbVar10));
        puVar21 = (uint *)(((int)pbVar13 - (int)pbVar10) + 1);
      }
      else {
        puVar21 = (uint *)0x1;
      }
LAB_0008af40:
      *pbVar13 = 0;
      if (((piVar14 != (int *)0x0) && (puVar21 < puVar18)) &&
         (iVar23 = FUN_0008c010(*piVar14), iVar23 != 0)) {
        *piVar14 = iVar23;
      }
      local_17c = local_17c + 1;
      local_16c = (uint)*local_188;
      param_3 = local_188;
      goto joined_r0x0008ad10;
    }
    local_174 = (uint *)((uint)puVar18 & 0x10);
    if (local_174 == (uint *)0x0) {
      if ((int)puVar18 << 0x18 < 0) {
        puVar18 = local_184 + 1;
        piVar14 = (int *)*local_184;
        local_184 = puVar18;
        if (piVar14 == (int *)0x0) goto switchD_0008a34c_caseD_26;
        puVar18 = (uint *)FUN_00089010(0x80);
        if (puVar18 == (uint *)0x0) goto LAB_0008afa6;
        *piVar14 = (int)puVar18;
        uVar2 = *(ushort *)((int)local_178 + 6);
        uVar11 = (uint)*(ushort *)(local_178 + 1);
        if (uVar2 < uVar11) {
          iVar23 = *local_178;
          local_18c = local_184;
        }
        else {
          local_18c = local_184;
          if (0xfff6 < uVar11) goto LAB_0008afae;
          local_184 = (uint *)(uVar11 + 8 & 0xffff);
          iVar23 = FUN_0008c010(*local_178,(int)local_184 << 2);
          piVar5 = local_178;
          if (iVar23 == 0) goto LAB_0008afae;
          *(short *)(local_178 + 1) = (short)local_184;
          *piVar5 = iVar23;
        }
        *(int **)(iVar23 + (uint)uVar2 * 4) = piVar14;
        *(ushort *)((int)local_178 + 6) = uVar2 + 1;
        local_184 = local_18c;
        local_194 = puVar18;
        local_18c = (uint *)0x20;
      }
      else {
        puVar18 = (uint *)*local_184;
        local_18c = local_174;
        local_184 = local_184 + 1;
        local_194 = local_174;
        piVar14 = (int *)0x0;
      }
    }
    else {
      piVar14 = (int *)0x0;
      local_18c = (uint *)0x0;
      local_194 = (uint *)0x0;
      puVar18 = &local_16c;
    }
    puVar20 = (uint *)(*(byte *)(DAT_0008ab58 + (uint)*(byte *)*param_2) & 8);
    if ((*(byte *)(DAT_0008ab58 + (uint)*(byte *)*param_2) & 8) == 0) {
      local_198 = puVar21;
LAB_0008aa64:
      puVar21 = (uint *)FUN_0008be44();
      if (puVar21 == puVar20) goto LAB_0008af98;
      puVar9 = (undefined1 *)*param_2;
      iVar23 = param_2[1];
      (auStack_159 + 1)[(int)puVar20] = *puVar9;
      *param_2 = (int)(puVar9 + 1);
      param_2[1] = iVar23 + -1;
      puVar20 = (uint *)((int)puVar20 + 1);
      if ((puVar24 != (uint *)0x3) || (local_160 != 4)) {
        FUN_0003042c(&local_160,0,8);
      }
      *piVar26 = (int)&local_160;
      puVar24 = (uint *)FUN_0008be7c(param_1,puVar18,auStack_159 + 1,puVar20);
      if (puVar24 == (uint *)0xffffffff) goto LAB_0008af98;
      if (puVar24 == (uint *)0x0) {
        *puVar18 = 0;
        iVar23 = FUN_0008be28();
        if (iVar23 != 0) goto joined_r0x0008b77e;
LAB_0008aace:
        local_198 = (uint *)((int)local_198 + -1);
LAB_0008aad4:
        puVar21 = local_18c;
        puVar25 = (uint *)((int)puVar25 + (int)puVar20);
        if ((local_174 == (uint *)0x0) && (puVar18 = puVar18 + 1, piVar14 != (int *)0x0)) {
          iVar23 = (int)puVar18 - (int)local_194;
          if ((uint *)(iVar23 >> 2) < local_18c) {
            puVar20 = local_174;
          }
          else {
            local_194 = (uint *)FUN_0008c010(local_194,(int)local_18c << 3);
            if (local_194 == (uint *)0x0) goto LAB_0008afa6;
            puVar18 = (uint *)((int)local_194 + iVar23);
            *piVar14 = (int)local_194;
            local_18c = (uint *)((int)puVar21 << 1);
            puVar20 = local_174;
          }
        }
        else {
          puVar20 = (uint *)0x0;
        }
LAB_0008aafa:
        if (param_2[1] < 1) {
          if ((int *)param_2[0xc] != (int *)0x0) {
            if ((int *)param_2[0xc] != param_2 + 0x10) {
              FUN_00088b78(param_1);
            }
            param_2[1] = param_2[0xf];
            param_2[0xc] = 0;
            if (param_2[0xf] != 0) {
              pbVar13 = (byte *)param_2[0xe];
              *param_2 = (int)pbVar13;
              goto LAB_0008ab08;
            }
          }
          *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) | 0x20;
          *param_2 = param_2[4];
          param_2[1] = 0;
          if (puVar20 != (uint *)0x0) goto LAB_0008af98;
          goto LAB_0008ab20;
        }
        pbVar13 = (byte *)*param_2;
LAB_0008ab08:
        if (((int)((uint)*(byte *)(DAT_0008ab58 + (uint)*pbVar13) << 0x1c) < 0) ||
           (local_198 == (uint *)0x0)) goto LAB_0008ab20;
        goto LAB_0008aa64;
      }
      if (puVar24 == (uint *)0xfffffffe) goto LAB_0008aafa;
      iVar23 = FUN_0008be28(*puVar18);
      if (iVar23 == 0) {
        if ((puVar24 != (uint *)0x3) || (local_160 != 4)) goto LAB_0008aace;
        goto LAB_0008aad4;
      }
joined_r0x0008b77e:
      while (puVar20 != (uint *)0x0) {
        puVar20 = (uint *)((int)puVar20 + -1);
        FUN_0008a1b0(param_1,(auStack_159 + 1)[(int)puVar20],param_2);
      }
    }
LAB_0008ab20:
    if (local_174 == (uint *)0x0) {
      *puVar18 = 0;
      if (((piVar14 != (int *)0x0) &&
          ((uint *)(((int)puVar18 - (int)local_194 >> 2) + 1) < local_18c)) &&
         (iVar23 = FUN_0008c010(*piVar14,((int)puVar18 - (int)local_194) + 4), iVar23 != 0)) {
        *piVar14 = iVar23;
      }
      goto LAB_0008a678;
    }
    goto LAB_0008a67e;
  }
  if (puVar20 == (uint *)0x3) {
    if ((byte *)((int)puVar21 + -1) < (byte *)0x27) {
      local_18c = (uint *)0x0;
    }
    else {
      local_18c = (uint *)((int)puVar21 + -0x27);
      puVar21 = (uint *)0x27;
    }
    local_174 = (uint *)0x0;
    uVar11 = (uint)puVar18 | 0xd80;
    puVar9 = auStack_159 + 1;
    do {
      puVar7 = (undefined1 *)*param_2;
      uVar3 = *puVar7;
      switch(uVar3) {
      case 0x2b:
      case 0x2d:
        if (-1 < (int)(uVar11 << 0x18)) goto switchD_0008a884_caseD_2c;
        uVar11 = uVar11 & 0xffffff7f;
        break;
      default:
        goto switchD_0008a884_caseD_2c;
      case 0x30:
        if (-1 < (int)(uVar11 << 0x14)) break;
        if (local_180 == 0) {
          uVar11 = uVar11 | 0x200;
          local_180 = 8;
        }
        if ((int)(uVar11 << 0x15) < 0) {
          uVar11 = uVar11 & 0xfffffa7f;
          break;
        }
        uVar11 = uVar11 & 0xfffffc7f;
        if (local_18c != (uint *)0x0) {
          local_18c = (uint *)((int)local_18c + -1);
          puVar21 = (uint *)((int)puVar21 + 1);
        }
        local_174 = (uint *)((int)local_174 + 1);
        goto LAB_0008a8e4;
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
        local_180 = (int)*(short *)(DAT_0008ab54 + local_180 * 2);
        uVar11 = uVar11 & 0xfffff47f;
        break;
      case 0x38:
      case 0x39:
        local_180 = (int)*(short *)(DAT_0008ab54 + local_180 * 2);
        if (8 < local_180) goto LAB_0008a8dc;
        goto switchD_0008a884_caseD_2c;
      case 0x41:
      case 0x42:
      case 0x43:
      case 0x44:
      case 0x45:
      case 0x46:
      case 0x61:
      case 0x62:
      case 99:
      case 100:
      case 0x65:
      case 0x66:
        if (local_180 < 0xb) goto switchD_0008a884_caseD_2c;
LAB_0008a8dc:
        uVar11 = uVar11 & 0xfffff47f;
        break;
      case 0x58:
      case 0x78:
        if ((uVar11 & 0x600) != 0x200) goto switchD_0008a884_caseD_2c;
        uVar11 = uVar11 & 0xfffffdff | 0x500;
        local_180 = 0x10;
      }
      *puVar9 = uVar3;
      puVar9 = puVar9 + 1;
LAB_0008a8e4:
      iVar23 = param_2[1];
      param_2[1] = iVar23 + -1;
      if (iVar23 + -1 < 1) {
        if ((int *)param_2[0xc] != (int *)0x0) {
          if ((int *)param_2[0xc] != param_2 + 0x10) {
            local_194 = puVar25;
            FUN_00088b78(param_1);
            puVar25 = local_194;
          }
          param_2[0xc] = 0;
          param_2[1] = param_2[0xf];
          if (param_2[0xf] != 0) {
            *param_2 = param_2[0xe];
            goto LAB_0008a8f8;
          }
        }
        *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) | 0x20;
        *param_2 = param_2[4];
        param_2[1] = 0;
        goto LAB_0008a902;
      }
      *param_2 = (int)(puVar7 + 1);
LAB_0008a8f8:
      puVar21 = (uint *)((int)puVar21 + -1);
    } while (puVar21 != (uint *)0x0);
switchD_0008a884_caseD_2c:
LAB_0008a902:
    if ((int)(uVar11 << 0x17) < 0) {
      if (auStack_159 + 1 < puVar9) {
        puVar7 = puVar9 + -1;
        puVar9 = puVar9 + -1;
        FUN_0008a1b0(param_1,*puVar7,param_2);
      }
      if (puVar9 == auStack_159 + 1) goto switchD_0008a34c_caseD_26;
    }
    if ((uVar11 & 0x10) == 0) {
      *puVar9 = 0;
      uVar8 = (*local_190)(param_1,auStack_159 + 1,0,local_180);
      if ((int)(uVar11 << 0x1a) < 0) {
LAB_0008acea:
        *(undefined4 *)*local_184 = uVar8;
        local_184 = local_184 + 1;
      }
      else if ((int)(uVar11 << 0x1c) < 0) {
        puVar7 = (undefined1 *)*local_184;
        local_184 = local_184 + 1;
        *puVar7 = (char)uVar8;
      }
      else if ((int)(uVar11 << 0x1d) < 0) {
        puVar15 = (undefined2 *)*local_184;
        local_184 = local_184 + 1;
        *puVar15 = (short)uVar8;
      }
      else {
        if (((uVar11 & 1) != 0) || (-1 < (int)(uVar11 << 0x1e))) goto LAB_0008acea;
        if (local_190 == DAT_0008b8bc) {
          uVar27 = thunk_FUN_0008c600(param_1,auStack_159 + 1,0,local_180);
        }
        else {
          uVar27 = thunk_FUN_0008c48c();
        }
        puVar17 = (undefined8 *)*local_184;
        local_184 = local_184 + 1;
        *puVar17 = uVar27;
      }
      local_17c = local_17c + 1;
    }
    puVar25 = (uint *)((int)puVar25 + (int)((int)local_174 + ((int)puVar9 - (int)(auStack_159 + 1)))
                      );
    local_16c = (uint)*local_188;
    param_3 = local_188;
    goto joined_r0x0008ad10;
  }
  if (puVar20 == (uint *)0x1) {
    if (puVar21 == (uint *)0x0) {
      puVar21 = (uint *)0xffffffff;
    }
    if (((uint)puVar18 & 1) != 0) {
      local_198 = (uint *)((uint)puVar18 & 0x10);
      if (local_198 == (uint *)0x0) {
        if ((int)puVar18 << 0x18 < 0) {
          puVar20 = local_184 + 1;
          local_19c = (int *)*local_184;
          if (local_19c == (int *)0x0) goto switchD_0008a34c_caseD_26;
          puVar18 = (uint *)FUN_00089010(0x80);
          if (puVar18 == (uint *)0x0) goto LAB_0008afa6;
          *local_19c = (int)puVar18;
          uVar2 = *(ushort *)((int)local_178 + 6);
          uVar11 = (uint)*(ushort *)(local_178 + 1);
          if (uVar2 < uVar11) {
            iVar23 = *local_178;
          }
          else {
            if (0xfff6 < uVar11) goto LAB_0008afae;
            local_174 = (uint *)(uVar11 + 8 & 0xffff);
            iVar23 = FUN_0008c010(*local_178,(int)local_174 << 2);
            piVar14 = local_178;
            if (iVar23 == 0) goto LAB_0008afae;
            *(short *)(local_178 + 1) = (short)local_174;
            *piVar14 = iVar23;
          }
          *(int **)(iVar23 + (uint)uVar2 * 4) = local_19c;
          *(ushort *)((int)local_178 + 6) = uVar2 + 1;
          local_1b0[3] = 0x20;
          local_1a0 = puVar18;
          local_184 = puVar20;
        }
        else {
          puVar18 = (uint *)*local_184;
          local_1b0[3] = 0;
          local_1a0 = (uint *)0x0;
          local_19c = (int *)0x0;
          local_184 = local_184 + 1;
        }
      }
      else {
        local_1b0[3] = 0;
        local_1a0 = (uint *)0x0;
        local_19c = (int *)0x0;
        puVar18 = &local_16c;
      }
      puVar20 = (uint *)0x0;
      local_18c = puVar25;
      do {
        while( true ) {
          puVar25 = (uint *)FUN_0008be44();
          if (puVar25 == puVar20) goto LAB_0008af98;
          uVar3 = *(undefined1 *)*param_2;
          *param_2 = (int)((undefined1 *)*param_2 + 1);
          param_2[1] = param_2[1] + -1;
          local_174 = (uint *)((int)puVar20 + 1);
          (auStack_159 + 1)[(int)puVar20] = uVar3;
          if ((puVar24 != (uint *)0x3) || (local_168[0] != 4)) {
            FUN_0003042c(local_168,0,8);
          }
          *piVar26 = (int)local_168;
          puVar24 = (uint *)FUN_0008be7c(param_1,puVar18,auStack_159 + 1,local_174);
          if (puVar24 == (uint *)0xffffffff) goto LAB_0008af98;
          if (puVar24 == (uint *)0x0) break;
          if (puVar24 != (uint *)0xfffffffe) {
            uVar11 = *puVar18;
            if (uVar11 != 0xffffffff) goto LAB_0008ac2c;
            uVar11 = 0xffffffff;
            goto LAB_0008ac5e;
          }
          if (param_2[1] < 1) {
LAB_0008b1ac:
            if ((int *)param_2[0xc] != (int *)0x0) {
              if ((int *)param_2[0xc] != param_2 + 0x10) {
                FUN_00088b78(param_1);
              }
              param_2[1] = param_2[0xf];
              param_2[0xc] = 0;
              if (param_2[0xf] != 0) {
                *param_2 = param_2[0xe];
                puVar20 = local_174;
                goto LAB_0008aca6;
              }
            }
            *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) | 0x20;
            *param_2 = param_2[4];
            param_2[1] = 0;
            puVar25 = local_18c;
            if (local_174 == (uint *)0x0) goto LAB_0008acb4;
            goto LAB_0008af98;
          }
          puVar20 = local_174;
        }
        *puVar18 = 0;
        uVar11 = 0;
LAB_0008ac2c:
        local_194 = &local_160;
        FUN_0003042c(local_194,0,8);
        iVar23 = (**(code **)(DAT_0008ae80 + 0xe0))(param_1,local_170,uVar11,local_194);
        if (iVar23 == 1) {
          uVar11 = (uint)local_170[0];
        }
        else {
          uVar11 = 0;
        }
LAB_0008ac5e:
        puVar25 = local_18c;
        iVar23 = local_1b0[3];
        puVar20 = local_174;
        if (acStack_131[uVar11 + 1] == '\0') goto joined_r0x0008b666;
        local_18c = (uint *)((int)local_18c + (int)local_174);
        if ((puVar24 != (uint *)0x3) || (local_168[0] != 4)) {
          puVar21 = (uint *)((int)puVar21 + -1);
        }
        if (((local_198 == (uint *)0x0) && (puVar18 = puVar18 + 1, local_19c != (int *)0x0)) &&
           (iVar6 = (int)puVar18 - (int)local_1a0, (uint)local_1b0[3] <= (uint)(iVar6 >> 2))) {
          local_1a0 = (uint *)FUN_0008c010(local_1a0,local_1b0[3] << 3);
          if (local_1a0 == (uint *)0x0) goto LAB_0008afa6;
          puVar18 = (uint *)((int)local_1a0 + iVar6);
          *local_19c = (int)local_1a0;
          local_1b0[3] = iVar23 << 1;
        }
        if (param_2[1] < 1) {
          local_174 = (uint *)0x0;
          goto LAB_0008b1ac;
        }
        puVar20 = (uint *)0x0;
LAB_0008aca6:
      } while (puVar21 != (uint *)0x0);
      puVar25 = local_18c;
      goto LAB_0008acb4;
    }
    if ((int)puVar18 << 0x1b < 0) {
      if (acStack_131[*(byte *)*param_2 + 1] == '\0') goto switchD_0008a34c_caseD_26;
      *param_2 = (int)((byte *)*param_2 + 1);
      iVar23 = param_2[1] + -1;
      param_2[1] = iVar23;
      puVar18 = (uint *)0x1;
      if (puVar21 != (uint *)0x1) {
        local_174 = puVar24;
        local_18c = puVar25;
LAB_0008b300:
        if (iVar23 < 1) {
          piVar14 = (int *)param_2[0xc];
          if (piVar14 != (int *)0x0) {
            if (piVar14 != param_2 + 0x10) {
              FUN_00088b78(param_1,piVar14);
            }
            param_2[0xc] = 0;
            param_2[1] = param_2[0xf];
            if (param_2[0xf] != 0) {
              pbVar13 = (byte *)param_2[0xe];
              *param_2 = (int)pbVar13;
              goto LAB_0008b2e4;
            }
          }
          puVar25 = local_18c;
LAB_0008b7ec:
          *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) | 0x20;
          *param_2 = param_2[4];
          param_2[1] = 0;
          puVar24 = local_174;
          goto LAB_0008b33e;
        }
        pbVar13 = (byte *)*param_2;
LAB_0008b2e4:
        if (acStack_131[*pbVar13 + 1] != '\0') goto code_r0x0008b2ec;
        goto LAB_0008b336;
      }
      goto LAB_0008b33e;
    }
    if ((uint *)((uint)puVar18 & 0x80) == (uint *)0x0) {
      local_18c = (uint *)((uint)puVar18 & 0x80);
      pbVar13 = (byte *)*local_184;
      local_184 = local_184 + 1;
      uVar11 = 0;
    }
    else {
      puVar20 = local_184 + 1;
      puVar18 = (uint *)*local_184;
      local_18c = puVar18;
      if (puVar18 == (uint *)0x0) goto switchD_0008a34c_caseD_26;
      pbVar13 = (byte *)FUN_00089010(0x20);
      if (pbVar13 == (byte *)0x0) goto LAB_0008afa6;
      *puVar18 = (uint)pbVar13;
      uVar11 = (uint)*(ushort *)(local_178 + 1);
      uVar2 = *(ushort *)((int)local_178 + 6);
      if (uVar2 < uVar11) {
        iVar23 = *local_178;
      }
      else {
        if (0xfff6 < uVar11) goto LAB_0008afae;
        local_174 = (uint *)(uVar11 + 8 & 0xffff);
        iVar23 = FUN_0008c010(*local_178,(int)local_174 << 2);
        piVar14 = local_178;
        if (iVar23 == 0) goto LAB_0008afae;
        *(short *)(local_178 + 1) = (short)local_174;
        *piVar14 = iVar23;
      }
      *(uint **)(iVar23 + (uint)uVar2 * 4) = local_18c;
      local_184 = puVar20;
      *(ushort *)((int)local_178 + 6) = uVar2 + 1;
      uVar11 = 0x20;
    }
    puVar18 = local_18c;
    pbVar12 = (byte *)*param_2;
    if (acStack_131[*pbVar12 + 1] == '\0') goto switchD_0008a34c_caseD_26;
    local_198 = puVar25;
    local_194 = puVar24;
    local_174 = (uint *)(param_2 + 0x10);
    pbVar19 = pbVar13;
    do {
      param_2[1] = param_2[1] + -1;
      *param_2 = (int)(pbVar12 + 1);
      pbVar10 = pbVar19 + 1;
      *pbVar19 = *pbVar12;
      if ((puVar18 != (uint *)0x0) && (uVar16 = (int)pbVar10 - (int)pbVar13, uVar11 <= uVar16)) {
        uVar11 = uVar11 << 1;
        pbVar13 = (byte *)FUN_0008c010(pbVar13,uVar11);
        if (pbVar13 == (byte *)0x0) goto LAB_0008afa6;
        pbVar10 = pbVar13 + uVar16;
        *puVar18 = (uint)pbVar13;
      }
      puVar21 = (uint *)((int)puVar21 + -1);
      if (puVar21 == (uint *)0x0) break;
      if (param_2[1] < 1) {
        if ((uint *)param_2[0xc] != (uint *)0x0) {
          if ((uint *)param_2[0xc] != local_174) {
            FUN_00088b78(param_1);
          }
          param_2[1] = param_2[0xf];
          param_2[0xc] = 0;
          if (param_2[0xf] != 0) {
            pbVar12 = (byte *)param_2[0xe];
            *param_2 = (int)pbVar12;
            goto LAB_0008add2;
          }
        }
        *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) | 0x20;
        *param_2 = param_2[4];
        param_2[1] = 0;
        if (pbVar10 == pbVar13) goto LAB_0008af98;
        break;
      }
      pbVar12 = (byte *)*param_2;
LAB_0008add2:
      pbVar19 = pbVar10;
    } while (acStack_131[*pbVar12 + 1] != '\0');
    puVar18 = local_18c;
    puVar24 = local_194;
    puVar25 = local_198;
    iVar23 = (int)pbVar10 - (int)pbVar13;
    if (iVar23 == 0) goto switchD_0008a34c_caseD_26;
    *pbVar10 = 0;
    if (((local_18c != (uint *)0x0) && (iVar23 + 1U < uVar11)) &&
       (uVar11 = FUN_0008c010(*local_18c), uVar11 != 0)) {
      *puVar18 = uVar11;
    }
    puVar25 = (uint *)((int)puVar25 + iVar23);
    local_17c = local_17c + 1;
    param_3 = local_188;
  }
  else {
    if (puVar21 == (uint *)0x0) {
      puVar21 = (uint *)0x1;
    }
    if (((uint)puVar18 & 1) != 0) {
      local_174 = (uint *)((uint)puVar18 & 0x10);
      if (local_174 == (uint *)0x0) {
        if ((int)puVar18 << 0x18 < 0) {
          puVar20 = local_184 + 1;
          local_18c = (uint *)*local_184;
          if (local_18c == (uint *)0x0) goto switchD_0008a34c_caseD_26;
          puVar18 = (uint *)FUN_00089010(0x80);
          if (puVar18 == (uint *)0x0) goto LAB_0008afa6;
          *local_18c = (uint)puVar18;
          uVar2 = *(ushort *)((int)local_178 + 6);
          uVar11 = (uint)*(ushort *)(local_178 + 1);
          if (uVar2 < uVar11) {
            iVar23 = *local_178;
          }
          else {
            if (0xfff6 < uVar11) goto LAB_0008afae;
            local_184 = (uint *)(uVar11 + 8 & 0xffff);
            iVar23 = FUN_0008c010(*local_178,(int)local_184 << 2);
            piVar14 = local_178;
            if (iVar23 == 0) goto LAB_0008afae;
            *(short *)(local_178 + 1) = (short)local_184;
            *piVar14 = iVar23;
          }
          *(uint **)(iVar23 + (uint)uVar2 * 4) = local_18c;
          local_184 = puVar20;
          *(ushort *)((int)local_178 + 6) = uVar2 + 1;
          local_194 = (uint *)0x20;
          local_198 = puVar18;
        }
        else {
          puVar18 = (uint *)*local_184;
          local_198 = (uint *)0x0;
          local_194 = (uint *)0x0;
          local_18c = (uint *)0x0;
          local_184 = local_184 + 1;
        }
      }
      else {
        puVar18 = (uint *)0x0;
        local_198 = (uint *)0x0;
        local_194 = (uint *)0x0;
        local_18c = (uint *)0x0;
      }
      iVar23 = 0;
      do {
        while( true ) {
          iVar6 = FUN_0008be44();
          if (iVar6 == iVar23) goto LAB_0008af98;
          puVar9 = (undefined1 *)*param_2;
          iVar6 = param_2[1];
          auStack_159[iVar23 + 1] = *puVar9;
          iVar23 = iVar23 + 1;
          *param_2 = (int)(puVar9 + 1);
          param_2[1] = iVar6 + -1;
          if ((puVar24 != (uint *)0x3) || (local_160 != 4)) {
            FUN_0003042c(&local_160,0,8);
          }
          *piVar26 = (int)&local_160;
          puVar24 = (uint *)FUN_0008be7c(param_1,puVar18,auStack_159 + 1,iVar23);
          if (puVar24 == (uint *)0xffffffff) goto LAB_0008af98;
          if (puVar24 == (uint *)0x0) break;
          if (puVar24 != (uint *)0xfffffffe) {
            if ((puVar24 != (uint *)0x3) || (local_160 != 4)) goto LAB_0008a634;
            goto LAB_0008a636;
          }
          if (param_2[1] < 1) {
LAB_0008b082:
            if ((int *)param_2[0xc] != (int *)0x0) {
              if ((int *)param_2[0xc] != param_2 + 0x10) {
                FUN_00088b78(param_1);
              }
              param_2[0xc] = 0;
              param_2[1] = param_2[0xf];
              if (param_2[0xf] != 0) {
                *param_2 = param_2[0xe];
                goto LAB_0008a65c;
              }
            }
            *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) | 0x20;
            *param_2 = param_2[4];
            param_2[1] = 0;
            if (iVar23 != 0) goto LAB_0008af98;
            goto LAB_0008a662;
          }
        }
        if (local_174 == (uint *)0x0) {
          *puVar18 = 0;
        }
LAB_0008a634:
        puVar21 = (uint *)((int)puVar21 + -1);
LAB_0008a636:
        puVar25 = (uint *)((int)puVar25 + iVar23);
        if (local_174 == (uint *)0x0) {
          if ((local_18c != (uint *)0x0) &&
             (iVar23 = (int)puVar18 - (int)local_198, local_194 <= (uint *)(iVar23 >> 2))) {
            local_198 = (uint *)FUN_0008c010(local_198,(int)local_194 << 3);
            if (local_198 == (uint *)0x0) goto LAB_0008afa6;
            puVar18 = (uint *)((int)local_198 + iVar23);
            *local_18c = (uint)local_198;
            local_194 = (uint *)((int)local_194 << 1);
          }
          puVar18 = puVar18 + 1;
        }
        iVar23 = 0;
        if (param_2[1] < 1) goto LAB_0008b082;
LAB_0008a65c:
      } while (puVar21 != (uint *)0x0);
LAB_0008a662:
      puVar21 = local_18c;
      if (((local_18c != (uint *)0x0) && ((uint *)((int)puVar18 - (int)local_198 >> 2) < local_194))
         && (uVar11 = FUN_0008c010(*local_18c), uVar11 != 0)) {
        *puVar21 = uVar11;
      }
      if (local_174 == (uint *)0x0) goto LAB_0008a678;
      goto LAB_0008a67e;
    }
    if ((int)puVar18 << 0x1b < 0) {
      iVar23 = param_2[1];
      puVar18 = puVar21;
      if (iVar23 < (int)puVar21) {
        piVar14 = (int *)param_2[0xc];
        local_194 = puVar25;
        iVar6 = *param_2;
        local_18c = puVar24;
        puVar21 = (uint *)0x0;
        do {
          puVar25 = puVar21;
          *param_2 = iVar6 + iVar23;
          local_174 = puVar18;
          puVar21 = (uint *)((int)puVar25 + iVar23);
          puVar18 = (uint *)((int)puVar18 - iVar23);
          if (piVar14 == (int *)0x0) {
LAB_0008b6f0:
            *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) | 0x20;
            *param_2 = param_2[4];
            param_2[1] = 0;
            puVar24 = local_18c;
            puVar25 = local_194;
            if (puVar21 != (uint *)0x0) goto LAB_0008b3d4;
            goto LAB_0008af98;
          }
          if (piVar14 != param_2 + 0x10) {
            FUN_00088b78(param_1,piVar14);
          }
          iVar23 = param_2[0xf];
          param_2[0xc] = 0;
          param_2[1] = iVar23;
          if (iVar23 == 0) goto LAB_0008b6f0;
          iVar6 = param_2[0xe];
          *param_2 = iVar6;
          piVar14 = (int *)0x0;
        } while (iVar23 < (int)puVar18);
        puVar21 = (uint *)((int)local_174 + (int)puVar25);
        puVar24 = local_18c;
        puVar25 = local_194;
      }
      else {
        iVar6 = *param_2;
      }
      *param_2 = (int)(iVar6 + (int)puVar18);
      param_2[1] = iVar23 - (int)puVar18;
LAB_0008b3d4:
      puVar25 = (uint *)((int)puVar25 + (int)puVar21);
      param_3 = local_188;
      goto LAB_0008a4b6;
    }
    if ((int)puVar18 << 0x18 < 0) {
      puVar18 = (uint *)*local_184;
      local_174 = puVar18;
      if (puVar18 == (uint *)0x0) goto switchD_0008a34c_caseD_26;
      uVar11 = FUN_00089010(puVar21);
      if (uVar11 == 0) goto LAB_0008afa6;
      *puVar18 = uVar11;
      uVar16 = (uint)*(ushort *)(local_178 + 1);
      uVar2 = *(ushort *)((int)local_178 + 6);
      if (uVar2 < uVar16) {
        iVar23 = *local_178;
      }
      else {
        if (0xfff6 < uVar16) goto LAB_0008afae;
        local_184 = (uint *)(uVar16 + 8 & 0xffff);
        iVar23 = FUN_0008c010(*local_178,(int)local_184 << 2);
        piVar14 = local_178;
        if (iVar23 == 0) goto LAB_0008afae;
        *(short *)(local_178 + 1) = (short)local_184;
        *piVar14 = iVar23;
      }
      *(uint **)(iVar23 + (uint)uVar2 * 4) = local_174;
      *(ushort *)((int)local_178 + 6) = uVar2 + 1;
      *piVar26 = (int)param_2;
      puVar20 = (uint *)FUN_0008a230(param_1,uVar11,1,puVar21);
      puVar18 = local_174;
      if (puVar20 == (uint *)0x0) {
        if ((local_17c != 0) && (-1 < (int)((uint)*(ushort *)(param_2 + 3) << 0x19)))
        goto LAB_0008a418;
        goto LAB_0008afae;
      }
      if ((puVar20 < puVar21) && (uVar11 = FUN_0008c010(*local_174,puVar20), uVar11 != 0)) {
        *puVar18 = uVar11;
      }
    }
    else {
      uVar11 = *local_184;
      *piVar26 = (int)param_2;
      puVar20 = (uint *)FUN_0008a230(param_1,uVar11,1,puVar21);
      if (puVar20 == (uint *)0x0) goto LAB_0008af98;
    }
    local_184 = puVar4 + 1;
    puVar25 = (uint *)((int)puVar25 + (int)puVar20);
    local_17c = local_17c + 1;
    param_3 = local_188;
  }
  goto LAB_0008a4b6;
joined_r0x0008b666:
  for (; puVar20 != (uint *)0x0; puVar20 = (uint *)((int)puVar20 + -1)) {
    FUN_0008a1b0(param_1,(auStack_159 + 1)[(int)puVar20 + -1],param_2);
  }
LAB_0008acb4:
  piVar14 = local_19c;
  if (local_198 == (uint *)0x0) {
    *puVar18 = 0;
    if (((local_19c != (int *)0x0) &&
        (((int)puVar18 - (int)local_1a0 >> 2) + 1U < (uint)local_1b0[3])) &&
       (iVar23 = FUN_0008c010(*local_19c,((int)puVar18 - (int)local_1a0) + 4), iVar23 != 0)) {
      *piVar14 = iVar23;
    }
LAB_0008a678:
    local_17c = local_17c + 1;
  }
LAB_0008a67e:
  local_16c = (uint)*local_188;
  param_3 = local_188;
  goto joined_r0x0008ad10;
code_r0x0008b2ec:
  *param_2 = (int)(pbVar13 + 1);
  puVar18 = (uint *)((int)puVar18 + 1);
  iVar23 = param_2[1] + -1;
  param_2[1] = iVar23;
  if (puVar21 == puVar18) goto LAB_0008b336;
  goto LAB_0008b300;
LAB_0008b336:
  puVar24 = local_174;
  puVar25 = local_18c;
LAB_0008b33e:
  puVar25 = (uint *)((int)puVar25 + (int)puVar18);
  param_3 = local_188;
  goto LAB_0008a4b6;
switchD_0008a34c_caseD_25:
LAB_0008a3fe:
  if (param_2[1] < 1) {
    if ((int *)param_2[0xc] != (int *)0x0) {
      if ((int *)param_2[0xc] != param_2 + 0x10) {
        FUN_00088b78(param_1);
      }
      param_2[1] = param_2[0xf];
      param_2[0xc] = 0;
      if (param_2[0xf] != 0) {
        pbVar13 = (byte *)param_2[0xe];
        *param_2 = (int)pbVar13;
        goto LAB_0008a40a;
      }
    }
LAB_0008af82:
    *param_2 = param_2[4];
    param_2[1] = 0;
    *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) | 0x20;
LAB_0008af98:
    if (local_17c != 0) {
      if (-1 < (int)((uint)*(ushort *)(param_2 + 3) << 0x19)) goto switchD_0008a34c_caseD_26;
    }
LAB_0008afa6:
    if (local_178 == (int *)0x0) {
      return -1;
    }
LAB_0008afae:
    uVar2 = *(ushort *)((int)local_178 + 6);
    if (uVar2 == 0) {
      iVar23 = *local_178;
      local_17c = -1;
    }
    else {
      iVar23 = *local_178;
      uVar11 = 0;
      puVar22 = (undefined4 *)(iVar23 + -4);
      do {
        puVar22 = puVar22 + 1;
        FUN_00089020(*(undefined4 *)*puVar22);
        uVar11 = uVar11 + 1;
        *(undefined4 *)*puVar22 = 0;
      } while (uVar2 != uVar11);
      local_17c = -1;
    }
    goto joined_r0x0008b46a;
  }
  pbVar13 = (byte *)*param_2;
LAB_0008a40a:
  if (*pbVar13 != param_3[-1]) goto switchD_0008a34c_caseD_26;
  *param_2 = (int)(pbVar13 + 1);
  puVar25 = (uint *)((int)puVar25 + 1);
  param_2[1] = param_2[1] + -1;
LAB_0008a4b6:
  local_16c = (uint)*param_3;
joined_r0x0008ad10:
  if (local_16c == 0) {
switchD_0008a34c_caseD_26:
    if (local_178 == (int *)0x0) {
      return local_17c;
    }
LAB_0008a418:
    iVar23 = *local_178;
joined_r0x0008b46a:
    if (iVar23 == 0) {
      return local_17c;
    }
    FUN_00089020(iVar23);
    return local_17c;
  }
  goto LAB_0008a330;
}

