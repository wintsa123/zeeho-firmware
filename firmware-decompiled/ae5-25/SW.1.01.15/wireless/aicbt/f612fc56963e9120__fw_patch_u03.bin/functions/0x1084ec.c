// 功能：内部函数：作为内部辅助例程执行数据处理；调用 func_0x000800f0、func_0x000bb4d4、func_0x00084268、func_0x000bba28、func_0x000d7d20，使用字符串 "i = :%x "，并访问全局量 DAT_0016a959，根据条件分支处理。
// 名称：FUN_001084ec
// 地址：0x1084ec
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_001084ec(char *param_1,undefined4 param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  byte bVar10;
  ushort *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 uVar15;
  uint local_d8;
  byte local_c9;
  undefined4 local_c8;
  undefined2 local_c4;
  undefined1 auStack_c2 [6];
  ushort auStack_bc [2];
  undefined1 local_b7;
  byte local_b6;
  byte local_b5;
  char local_b4;
  char local_b3;
  char local_b2;
  ushort local_b0 [18];
  undefined1 uStack_8c;
  uint local_88 [4];
  undefined2 local_78;
  undefined1 local_76 [2];
  uint local_74 [20];

  local_c9 = 0;
  func_0x000800f0(local_88,0,0x60);
  if (DAT_0016a959 == '\x01') {
    iVar7 = 0xc;
    uVar15 = 0;
    goto LAB_001088b0;
  }
  DAT_0016a959 = '\x02';
  local_c9 = 0;
  pcVar8 = &DAT_0016a530;
  bVar1 = false;
  bVar10 = 0;
  do {
    if (*pcVar8 == '\x05') {
      if (bVar1) {
        local_c9 = bVar10;
      }
      iVar7 = 0xc;
      uVar15 = 0;
      if (bVar10 < 0xc) goto LAB_001088b0;
      goto LAB_00108546;
    }
    bVar10 = bVar10 + 1;
    pcVar8 = pcVar8 + 0x40;
    bVar1 = true;
  } while (bVar10 != 0xc);
  local_c9 = 0xc;
LAB_00108546:
  if (*param_1 == '\0') {
    iVar4 = func_0x000bb4d4(param_1 + 3,param_1[2]);
    iVar7 = 0xb;
    if (iVar4 != 0) {
      uVar15 = 0;
      goto LAB_001088b0;
    }
  }
  bVar10 = param_1[9];
  uVar2 = (uint)bVar10;
  local_d8 = uVar2 & 0xfffffff8;
  if ((bVar10 & 0xf8) != 0) {
    iVar7 = 0x12;
    uVar15 = 0;
    goto LAB_001088b0;
  }
  uVar14 = (uint)(byte)(*(char *)((uVar2 & 0xf) + 0xd98e4) + *(char *)((bVar10 >> 4) + 0xd98e4));
  if (uVar14 != 0) {
    puVar11 = (ushort *)(param_1 + 10);
    uVar9 = local_d8;
    do {
      if (((local_d8 + 2 & uVar2) == 0) || ((uVar2 & 1) != uVar9)) {
        if ((*puVar11 < puVar11[1]) || ((puVar11[1] < 4 || (*puVar11 < 4)))) {
          if ((int)uVar9 < (int)uVar14) {
            iVar7 = 0x12;
            uVar15 = 0;
            goto LAB_001088b0;
          }
          break;
        }
      }
      uVar9 = uVar9 + 1;
      puVar11 = puVar11 + 8;
    } while ((int)uVar9 < (int)uVar14);
    puVar11 = (ushort *)(param_1 + 0xe);
    uVar2 = local_d8;
    do {
      uVar9 = (uint)puVar11[1];
      if (((((uVar9 < *puVar11) || (puVar11[5] < puVar11[4])) || (*puVar11 < 6)) ||
          ((0xc80 < uVar9 || (0xc76 < (puVar11[3] - 10 & 0xffff))))) ||
         ((499 < puVar11[2] ||
          ((int)((uint)puVar11[3] * 10) < (int)(uVar9 * (puVar11[2] + 1) * 5 + 1) >> 1)))) {
        if ((int)uVar2 < (int)uVar14) {
          iVar7 = 0x12;
          uVar15 = 0;
          goto LAB_001088b0;
        }
        break;
      }
      uVar2 = uVar2 + 1;
      puVar11 = puVar11 + 8;
    } while ((int)uVar2 < (int)uVar14);
  }
  if (1 < (byte)param_1[2]) {
    iVar7 = 0x12;
    uVar15 = 0;
    goto LAB_001088b0;
  }
  if (3 < (byte)param_1[1]) {
    iVar7 = 0x12;
    uVar15 = 0;
    goto LAB_001088b0;
  }
  if (((int)((uint)(byte)param_1[1] << 0x1f) < 0) &&
     (iVar7 = func_0x00084268(0x16a7fa,0xd98b4), iVar7 != 0)) {
    iVar7 = 0x12;
    uVar15 = 0;
    goto LAB_001088b0;
  }
  iVar7 = func_0x000bba28(&local_c9);
  uVar15 = 0;
  if (iVar7 != 0) goto LAB_001088b0;
  uVar2 = local_d8;
  if (uVar14 != 0) {
    puVar11 = (ushort *)(param_1 + 0xe);
    puVar6 = local_88;
    do {
      uVar5 = (uint)*puVar11 * 2;
      uVar9 = (uint)puVar11[4];
      if (uVar5 < puVar11[4]) {
        uVar9 = uVar5;
      }
      if (uVar9 < 2) {
        uVar9 = 2;
      }
      uVar3 = (uint)puVar11[1] * 2;
      uVar12 = (uint)puVar11[5];
      if (uVar3 < puVar11[5]) {
        uVar12 = uVar3;
      }
      if (uVar12 < uVar9) {
        uVar12 = uVar9;
      }
      puVar6[1] = uVar3;
      *puVar6 = uVar5;
      puVar6[2] = uVar9;
      puVar6[3] = uVar12;
      *(undefined1 *)((int)puVar6 + 0x12) = 0;
      *(undefined1 *)((int)puVar6 + 0x13) = 0;
      *(ushort *)(puVar6 + 4) = (ushort)local_c9;
      iVar7 = func_0x000d7d20(puVar6);
      if (iVar7 != 0) {
        func_0x000841f0("i = :%x\n",uVar2);
        func_0x000841f0("i:%x\n",uVar2);
        iVar7 = 0x3b;
        if ((int)uVar14 <= (int)uVar2) goto LAB_00108726;
        uVar15 = 0;
        goto LAB_001088b0;
      }
      uVar2 = uVar2 + 1;
      puVar11 = puVar11 + 8;
      puVar6 = puVar6 + 8;
    } while ((int)uVar2 < (int)uVar14);
  }
  func_0x000841f0("i:%x\n",uVar2);
LAB_00108726:
  if (*(int *)((uint)local_c9 * 0x40 + 0x16a4f4) != 0) {
    (*_DAT_00161990)(0,0);
  }
  bVar10 = param_1[1];
  if (bVar10 == 2) {
LAB_001087a4:
    *(undefined4 *)((uint)local_c9 * 0x40 + 0x16a4f8) = _DAT_0016a7f4;
    *(undefined2 *)((uint)local_c9 * 0x40 + 0x16a4fc) = _DAT_0016a7f8;
  }
  else {
    if (bVar10 < 3) {
      if (bVar10 == 0) goto LAB_001087a4;
    }
    else if (bVar10 != 3) {
      (*_DAT_00161994)(bVar10,0,0);
      goto LAB_001087c0;
    }
    func_0x000d8dd8((uint)local_c9 * 0x40 + 0x16a4f8,0x16a7fa,6);
  }
LAB_001087c0:
  *(char **)((uint)local_c9 * 0x40 + 0x16a4f4) = param_1;
  *(undefined1 *)((local_c9 + 1) * 0x40 + 0x16a4f0) = 5;
  func_0x000d8dd8(auStack_c2,param_1 + 3,6);
  func_0x000d8dd8(auStack_bc,0x16a805,5);
  local_b6 = param_1[9];
  puVar13 = &local_c8;
  if (uVar14 != 0) {
    pcVar8 = param_1 + 10;
    puVar6 = local_88;
    do {
      *(undefined2 *)(puVar13 + 6) = *(undefined2 *)pcVar8;
      *(undefined2 *)((int)puVar13 + 0x1a) = *(undefined2 *)(pcVar8 + 2);
      *(short *)(puVar13 + 7) = (short)(puVar6[5] >> 1);
      *(short *)((int)puVar13 + 0x1e) = (short)puVar6[6];
      *(undefined2 *)(puVar13 + 8) = *(undefined2 *)(pcVar8 + 8);
      *(undefined2 *)((int)puVar13 + 0x22) = *(undefined2 *)(pcVar8 + 10);
      local_d8 = local_d8 + 1;
      pcVar8 = pcVar8 + 0x10;
      puVar13 = puVar13 + 3;
      puVar6 = puVar6 + 8;
    } while ((int)local_d8 < (int)uVar14);
  }
  if ((local_b6 & 5) == 5) {
    iVar7 = uVar14 - 1;
    uVar2 = (uint)local_b0[1] + (uint)local_b0[iVar7 * 6 + 1];
    if (local_b0[0] < uVar2) {
      local_b0[0] = (ushort)uVar2;
    }
    if (local_b0[iVar7 * 6] < uVar2) {
      local_b0[iVar7 * 6] = local_b0[1] + local_b0[iVar7 * 6 + 1];
    }
  }
  local_b5 = local_c9;
  local_b4 = param_1[1];
  local_b3 = param_1[2];
  local_b2 = *param_1;
  local_c8 = *(undefined4 *)((uint)local_c9 * 0x40 + 0x16a4f8);
  local_c4 = *(undefined2 *)((uint)local_c9 * 0x40 + 0x16a4fc);
  local_b7 = 1;
  uStack_8c = DAT_0016a8c2;
  iVar4 = func_0x000d0788();
  uVar15 = 1;
  iVar7 = 0;
  if (iVar4 != 0) {
    iVar7 = 3;
    uVar15 = 1;
  }
LAB_001088b0:
  func_0x000bb4b8(param_2,iVar7);
  return uVar15;
}
