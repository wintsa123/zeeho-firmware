// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 isCurrentModePrivileged、isIRQinterruptsEnabled、disableIRQinterrupts、func_0x0008214c、enableIRQinterrupts，操作全局量 LAB_001045c0、LAB_00103fee，根据条件分支处理，包含循环遍历。
// 名称：FUN_00103fb0
// 地址：0x103fb0
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00103fb0(int param_1,uint param_2,byte *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  short sVar9;
  int extraout_r1;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  byte bVar18;
  uint uVar19;
  uint uStack_58;
  uint uStack_54;
  int iStack_4c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;

  uVar12 = 0;
  bVar4 = (bool)isCurrentModePrivileged();
  if (bVar4) {
    uVar12 = isIRQinterruptsEnabled();
  }
  if ((uVar12 & 1) == 0) {
    disableIRQinterrupts();
    iVar8 = func_0x0008214c(0x5c,0);
    if (iVar8 == 0) {
      (**(code **)(_DAT_00104634 + 0x68))(0,0,0);
      iVar6 = 0xc;
    }
    else {
      iVar6 = 0;
      if ((uVar12 & 1) != 0) goto LAB_001045c0;
    }
LAB_00103fee:
    enableIRQinterrupts();
    if (iVar6 != 0) {
      return iVar6;
    }
  }
  else {
    iVar8 = func_0x0008214c(0x5c,0);
    if (iVar8 == 0) {
      (**(code **)(_DAT_0010437c + 0x68))(0,0,0);
      iVar6 = 0xc;
      if ((uVar12 & 1) != 0) {
        return 0xc;
      }
      goto LAB_00103fee;
    }
  }
LAB_001045c0:
  iVar6 = *(int *)(param_1 * 4 + _DAT_00104660);
  bVar2 = param_3[1];
  if (bVar2 == 3) {
    uVar12 = 0;
  }
  else if (param_3[2] == 1) {
    uVar12 = 1;
  }
  else {
    uVar12 = (uint)(8 < param_3[4]);
  }
  uStack_54 = func_0x000ab570();
  uVar17 = *(int *)(iVar6 + 0x78) + uStack_54;
  func_0x000800f0(iVar8,0,0x5c);
  if (param_3[0xb] == 0) {
    if (param_3[0xc] == 0) {
      iVar6 = 0;
LAB_00104026:
      uVar10 = (uint)*(byte *)(_DAT_00104380 + iVar6 * 2 + 1);
      uVar19 = uVar10;
LAB_001041aa:
      uVar14 = uVar19;
      if (uVar10 < 10) goto joined_r0x001041b6;
      goto LAB_0010406e;
    }
    uVar19 = 2;
    uVar10 = 2;
    if (param_3[0xc] == 2) {
      iVar6 = 1;
      goto LAB_00104026;
    }
  }
  else {
    pbVar13 = _DAT_00104384;
    iVar6 = 0;
    do {
      iVar16 = iVar6;
      if (*pbVar13 == param_3[0xc]) {
        uVar10 = (uint)_DAT_00104384[iVar16 * 2 + 1];
        goto LAB_00104050;
      }
      pbVar13 = pbVar13 + 2;
      iVar6 = iVar16 + 1;
    } while (iVar16 + 1 != 8);
    uVar10 = iVar16 - 5;
LAB_00104050:
    iVar6 = 0;
    pbVar13 = _DAT_00104384;
    do {
      if (*pbVar13 == param_3[0xd]) {
        uVar19 = (uint)_DAT_00104384[iVar6 * 2 + 1];
        goto LAB_001041aa;
      }
      iVar6 = iVar6 + 1;
      pbVar13 = pbVar13 + 2;
    } while (iVar6 != 8);
    uVar19 = 2;
    uVar14 = uVar10;
joined_r0x001041b6:
    if (9 < uVar14) {
LAB_0010406e:
      (**(code **)(_DAT_0010437c + 0x68))(0,0,0);
    }
  }
  bVar18 = *(char *)(_DAT_00104388 + uVar10 * 3 + 2) + *(char *)(_DAT_00104388 + uVar19 * 3 + 2);
  uVar5 = func_0x000d8254(param_3[0x10]);
  *(undefined4 *)(iVar8 + 0x24) = _DAT_0010438c;
  *(undefined4 *)(iVar8 + 0x1c) = _DAT_00104390;
  *(undefined4 *)(iVar8 + 0x20) = _DAT_00104394;
  *(undefined1 *)(iVar8 + 0x18) = 3;
  *(undefined1 *)(iVar8 + 0x16) = *(undefined1 *)(_DAT_00104398 + 10);
  *(byte *)(iVar8 + 0x17) = bVar18 * '\x02' + '\x03';
  *(undefined2 *)(iVar8 + 0x14) = 0;
  *(undefined1 *)(iVar8 + 0x19) = 6;
  *(char *)(iVar8 + 0x46) = (char)param_1;
  *(char *)(iVar8 + 0x47) = (char)param_2;
  *(undefined2 *)(iVar8 + 0x38) = *(undefined2 *)(param_3 + 6);
  *(undefined2 *)(iVar8 + 0x3a) = *(undefined2 *)(param_3 + 8);
  *(byte *)(iVar8 + 0x3d) = param_3[10];
  *(byte *)(iVar8 + 0x3e) = param_3[0xb];
  *(byte *)(iVar8 + 0x3f) = param_3[0xc];
  *(byte *)(iVar8 + 0x40) = param_3[0xd];
  *(byte *)(iVar8 + 0x41) = param_3[0xe];
  *(byte *)(iVar8 + 0x42) = param_3[0xf];
  *(byte *)(iVar8 + 0x43) = param_3[0x11];
  *(undefined1 *)(iVar8 + 0x44) = uVar5;
  *(undefined4 *)(iVar8 + 0x30) = *(undefined4 *)(_DAT_0010437c + 0xf4);
  *(byte *)(iVar8 + 0x4b) = param_3[2];
  *(bool *)(iVar8 + 0x49) = (uint)param_3[0x10] + (uint)bVar18 == (uint)param_3[0xf];
  *(byte *)(iVar8 + 0x45) = bVar18;
  *(char *)(iVar8 + 0x58) = (char)uVar12;
  func_0x000ab070(1,param_2,1);
  iVar6 = _DAT_0010464c;
  if (param_4 != 0) {
    puVar11 = (uint *)((param_2 + _DAT_00104648) * 0x20);
    *puVar11 = (uint)*(byte *)(_DAT_0010464c + uVar10 * 3 + 1) << 5 |
               (uint)(param_3[0xb] == 2) * 8 |
               (uint)param_3[10] | (uint)*(byte *)(_DAT_0010464c + uVar19 * 3 + 1) << 4 | 0x10000;
    puVar11[1] = (uint)*(ushort *)(param_3 + 8) << 0x14 | (uint)*(ushort *)(param_3 + 6) << 4 |
                 (uint)*(byte *)(uVar10 * 3 + iVar6) | (uint)*(byte *)(uVar19 * 3 + iVar6) << 0x10;
    uVar12 = param_2 * 0x870 + _DAT_00104650;
    uVar12 = uVar12 * 0x10000 | uVar12 & 0xffff;
    puVar11[-2] = uVar12;
    puVar11[-1] = uVar12;
    goto LAB_001044f8;
  }
  uVar14 = (uVar12 + 1) * (uint)*(ushort *)(param_3 + 8) & 0xff;
  uVar15 = (uVar12 + 1) * (uint)*(ushort *)(param_3 + 6) & 0xff;
  bVar1 = param_3[4];
  uVar12 = 0;
  if ((bVar1 != 0) && (param_3[3] == 4)) {
    if (bVar1 == 1) {
      uVar12 = _DAT_001043a8;
    }
    else {
      uVar12 = (-(uint)(bVar1 == 2) & _DAT_001043a0) + _DAT_001043a4;
    }
  }
  uVar7 = (uint)param_3[1];
  if ((uVar7 < 4) && (*param_3 < 5)) {
    uVar7 = (uint)*(byte *)(_DAT_0010439c + (uint)*param_3 * 4 + uVar7);
    uStack_34 = uVar7 & 0xf;
    uStack_58 = (int)uVar7 >> 5 & 1;
    uStack_30 = (int)uVar7 >> 4 & 1;
  }
  else {
    (**(code **)(_DAT_0010437c + 0x6c))(uVar7,*param_3,0,0);
    uStack_34 = 0;
    uStack_58 = 0;
    uStack_30 = 0;
  }
  bVar1 = param_3[4];
  if (bVar1 == 0xe) {
    iStack_4c = 2;
  }
  else if (bVar1 < 0xf) {
    iStack_4c = 0;
    if ((bVar1 != 8) && (iStack_4c = 1, bVar1 != 0xd)) goto LAB_00104362;
  }
  else {
    iStack_4c = 3;
    if (bVar1 != 0x10) {
LAB_00104362:
      (**(code **)(_DAT_0010437c + 0x68))(0,0,0);
      iStack_4c = 0;
    }
  }
  if (param_3[3] - 1 < 4) {
    uStack_38 = param_3[3] - 1 & 0xff;
  }
  else {
    (**(code **)(_DAT_00104634 + 0x68))(0,0,0);
    uStack_38 = 0;
  }
  puVar11 = _DAT_001043ac;
  *_DAT_001043ac = _DAT_001043b0 & *_DAT_001043ac | 0x20000;
  *puVar11 = *puVar11 & _DAT_001043b4 | 0x10000;
  iVar16 = param_2 * 0x20;
  *(uint *)(_DAT_001043b8 + iVar16) = uVar12 | 0x850000;
  iVar6 = _DAT_00104388;
  *(uint *)(_DAT_001043bc + iVar16) =
       (uint)*(byte *)(_DAT_00104388 + uVar19 * 3 + 1) << 4 | (uint)param_3[10] |
       (uint)(param_3[0xb] == 2) * 8 | (uint)*(byte *)(_DAT_00104388 + uVar10 * 3 + 1) << 5 |
       0x10000;
  *(uint *)(_DAT_001043c0 + iVar16) =
       (uint)*(ushort *)(param_3 + 6) << 4 | (uint)*(ushort *)(param_3 + 8) << 0x14 |
       (uint)*(byte *)(uVar10 * 3 + iVar6) | (uint)*(byte *)(uVar19 * 3 + iVar6) << 0x10;
  *(uint *)((param_2 + _DAT_001043c4) * 4) =
       uStack_58 << 0xf | uStack_34 << 8 | uStack_30 << 7 | iStack_4c << 0x14 | uStack_38 << 0x10;
  *(int *)(param_2 * 4 + _DAT_001043c8) = iVar8;
  if (*(char *)(iVar8 + 0x4b) == '\0') {
    bVar1 = *(byte *)(iVar8 + 0x42);
    func_0x000847b8(iVar8 + 0x50);
    iVar6 = _DAT_00104634;
    (**(code **)(_DAT_00104634 + 0x84))
              (param_2,*(char *)(iVar8 + 0x49) + '\x04',uVar14,*(char *)(iVar8 + 0x49) + '\x03',
               uVar15 + 4 & 0xff);
    *(undefined4 *)(_DAT_00104638 + iVar16) = 0;
    *(undefined4 *)(_DAT_0010463c + iVar16) = 0;
    func_0x000d7600(*(undefined4 *)(iVar6 + 0x118),param_2);
    *_DAT_00104640 = 0x2000 << (param_2 & 0xff) | *_DAT_00104640;
    uVar12 = bVar1 - 1 & 0xff;
    if (0x1f < uVar12) {
      uVar12 = 0x1f;
    }
    *(uint *)(_DAT_00104644 + iVar16) =
         uVar12 << 8 | (uint)param_3[0xf] | (uint)(bVar2 == 3) * 0x8000 | 0x6000;
  }
  else {
    uVar12 = param_2 * 0x870 + _DAT_001043cc & 0xffff;
    *(uint *)(_DAT_001043d0 + iVar16) = uVar12 | (uVar14 + uVar12) * 0x10000;
    iVar6 = param_2 * 0x438 + uVar14 + _DAT_001043d4;
    *(uint *)(_DAT_001043d8 + iVar16) = iVar6 * 0x20000 | (iVar6 * 2 & 0xffffU) + uVar15 & 0xffff;
    *(uint *)(_DAT_001043dc + iVar16) = param_3[0xf] | 0x4000;
    sVar9 = *(short *)(param_3 + 8);
    if (*(short *)(param_3 + 8) == 0) {
      sVar9 = 1;
      if (*(short *)(param_3 + 6) != 0) {
        sVar9 = *(short *)(param_3 + 6);
      }
    }
    if (param_2 == 0) {
      FUN_00103e40(0,sVar9,param_3[0xf]);
    }
  }
LAB_001044f8:
  uVar12 = 0;
  bVar4 = (bool)isCurrentModePrivileged();
  if (bVar4) {
    uVar12 = isIRQinterruptsEnabled();
  }
  if ((uVar12 & 1) == 0) {
    disableIRQinterrupts();
  }
  func_0x000d80e4(0xb,param_2,(uint)*(byte *)(iVar8 + 0x42) << 1,
                  (uint)bVar18 * _DAT_00104654 & 0xffff,*(char *)(iVar8 + 0x44) != '\0');
  if ((int)(uVar17 * -0x80000000) < 0) {
    uVar17 = uVar17 & _DAT_0010465c;
    uStack_54 = uStack_54 - 1 & 0xfffffff;
  }
  else {
    uVar17 = uVar17 & 0xfffffff;
  }
  bVar2 = *(byte *)(iVar8 + 0x41);
  bVar18 = *(byte *)(iVar8 + 0x43);
  cVar3 = *(char *)(iVar8 + 0x42);
  if (cVar3 == '\0') {
    (**(code **)(_DAT_00104634 + 0x68))(0,0,0);
  }
  func_0x000d8360(uVar17 >> 1 ^ (uint)bVar18 << 0x1a,cVar3);
  iVar6 = (uint)bVar2 - extraout_r1;
  if (iVar6 < 1) {
    iVar6 = iVar6 + (uint)*(byte *)(iVar8 + 0x42);
  }
  *(uint *)(iVar8 + 0x34) = iVar6 * 2 + uStack_54 & 0xfffffff;
  if (2 < *(byte *)(iVar8 + 0x42)) {
    (*_DAT_00104658)(param_2);
  }
  if ((uVar12 & 1) == 0) {
    enableIRQinterrupts();
  }
  return 0;
}
