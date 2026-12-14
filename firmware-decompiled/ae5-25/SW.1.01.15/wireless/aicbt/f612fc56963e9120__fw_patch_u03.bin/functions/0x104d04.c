// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 isCurrentModePrivileged、isIRQinterruptsEnabled、disableIRQinterrupts、func_0x0008218c、enableIRQinterrupts，操作全局量 LAB_00105326、LAB_00104d42，根据条件分支处理，包含循环遍历。
// 名称：FUN_00104d04
// 地址：0x104d04
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00104d04(int param_1,uint param_2,byte *param_3,int param_4)

{
  byte bVar1;
  bool bVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  short sVar7;
  int extraout_r1;
  uint *puVar8;
  char cVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  byte bVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uStack_54;
  uint uStack_50;
  uint uStack_48;
  uint uStack_40;
  uint uStack_38;
  uint uStack_34;

  uVar10 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar10 = isIRQinterruptsEnabled();
  }
  if ((uVar10 & 1) == 0) {
    disableIRQinterrupts();
    iVar6 = func_0x0008218c(0x5c,0);
    if (iVar6 == 0) {
      (**(code **)(_DAT_00105398 + 0x68))(0,0,0);
      iVar4 = 0xc;
    }
    else {
      iVar4 = 0;
      if ((uVar10 & 1) != 0) goto LAB_00105326;
    }
LAB_00104d42:
    enableIRQinterrupts();
    if (iVar4 != 0) {
      return iVar4;
    }
  }
  else {
    iVar6 = func_0x0008218c(0x5c,0);
    if (iVar6 == 0) {
      (**(code **)(_DAT_001050d4 + 0x68))(0,0,0);
      iVar4 = 0xc;
      if ((uVar10 & 1) != 0) {
        return 0xc;
      }
      goto LAB_00104d42;
    }
  }
LAB_00105326:
  iVar4 = *(int *)(param_1 * 4 + _DAT_001053c4);
  bVar1 = param_3[1];
  if (bVar1 == 3) {
    uStack_48 = 0;
  }
  else if (param_3[2] == 1) {
    uStack_48 = 1;
  }
  else {
    uStack_48 = (uint)(8 < param_3[4]);
  }
  uStack_50 = func_0x000ab848();
  uVar10 = uStack_50 + *(int *)(iVar4 + 0x78);
  func_0x000800f0(iVar6,0,0x5c);
  if (param_3[0xb] == 0) {
    if (param_3[0xc] == 0) {
      iVar4 = 0;
LAB_00104d7a:
      uVar17 = (uint)*(byte *)(_DAT_001050d8 + iVar4 * 2 + 1);
      uVar18 = uVar17;
LAB_00104f06:
      uVar12 = uVar18;
      if (uVar17 < 10) goto joined_r0x00104f10;
      goto LAB_00104dbc;
    }
    uVar18 = 2;
    uVar17 = 2;
    if (param_3[0xc] == 2) {
      iVar4 = 1;
      goto LAB_00104d7a;
    }
  }
  else {
    iVar4 = 0;
    pbVar11 = _DAT_001050dc;
    do {
      if (*pbVar11 == param_3[0xc]) {
        uVar17 = (uint)_DAT_001050dc[iVar4 * 2 + 1];
        goto LAB_00104da0;
      }
      iVar4 = iVar4 + 1;
      pbVar11 = pbVar11 + 2;
    } while (iVar4 != 8);
    uVar17 = 2;
LAB_00104da0:
    iVar4 = 0;
    pbVar11 = _DAT_001050dc;
    do {
      if (*pbVar11 == param_3[0xd]) {
        uVar18 = (uint)_DAT_001050dc[iVar4 * 2 + 1];
        goto LAB_00104f06;
      }
      iVar4 = iVar4 + 1;
      pbVar11 = pbVar11 + 2;
    } while (iVar4 != 8);
    uVar18 = 2;
    uVar12 = uVar17;
joined_r0x00104f10:
    if (9 < uVar12) {
LAB_00104dbc:
      (**(code **)(_DAT_001050d4 + 0x68))(0,0,0);
    }
  }
  bVar16 = *(char *)(_DAT_001050e0 + uVar17 * 3 + 2) + *(char *)(_DAT_001050e0 + uVar18 * 3 + 2);
  uVar12 = (uint)bVar16;
  uVar3 = func_0x000d853c(param_3[0x10],uVar12);
  *(undefined4 *)(iVar6 + 0x24) = _DAT_001050e4;
  *(undefined4 *)(iVar6 + 0x1c) = _DAT_001050e8;
  *(undefined4 *)(iVar6 + 0x20) = _DAT_001050ec;
  *(undefined1 *)(iVar6 + 0x18) = 3;
  *(undefined1 *)(iVar6 + 0x16) = *(undefined1 *)(_DAT_001050f0 + 10);
  cVar9 = '\0';
  if (*(char *)(_DAT_001050f4 + 0x27c) == '\0') {
    cVar9 = bVar16 * '\x02' + '\x03';
  }
  *(char *)(iVar6 + 0x17) = cVar9;
  *(undefined2 *)(iVar6 + 0x14) = 0;
  *(undefined1 *)(iVar6 + 0x19) = 6;
  *(char *)(iVar6 + 0x46) = (char)param_1;
  *(char *)(iVar6 + 0x47) = (char)param_2;
  *(undefined2 *)(iVar6 + 0x38) = *(undefined2 *)(param_3 + 6);
  *(undefined2 *)(iVar6 + 0x3a) = *(undefined2 *)(param_3 + 8);
  *(byte *)(iVar6 + 0x3d) = param_3[10];
  *(byte *)(iVar6 + 0x3e) = param_3[0xb];
  *(byte *)(iVar6 + 0x3f) = param_3[0xc];
  *(byte *)(iVar6 + 0x40) = param_3[0xd];
  *(byte *)(iVar6 + 0x41) = param_3[0xe];
  *(byte *)(iVar6 + 0x42) = param_3[0xf];
  *(byte *)(iVar6 + 0x43) = param_3[0x11];
  *(undefined1 *)(iVar6 + 0x44) = uVar3;
  *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)(_DAT_001050d4 + 0xf4);
  *(byte *)(iVar6 + 0x4b) = param_3[2];
  *(bool *)(iVar6 + 0x49) = param_3[0x10] + uVar12 == (uint)param_3[0xf];
  *(byte *)(iVar6 + 0x45) = bVar16;
  *(char *)(iVar6 + 0x58) = (char)uStack_48;
  func_0x000ab348(1,param_2,1);
  iVar4 = _DAT_001053b0;
  if (param_4 != 0) {
    puVar8 = (uint *)((param_2 + _DAT_001053ac) * 0x20);
    *puVar8 = (uint)*(byte *)(_DAT_001053b0 + uVar17 * 3 + 1) << 5 |
              (uint)(param_3[0xb] == 2) * 8 |
              (uint)param_3[10] | (uint)*(byte *)(_DAT_001053b0 + uVar18 * 3 + 1) << 4 | 0x10000;
    puVar8[1] = (uint)*(ushort *)(param_3 + 8) << 0x14 | (uint)*(ushort *)(param_3 + 6) << 4 |
                (uint)*(byte *)(uVar17 * 3 + iVar4) | (uint)*(byte *)(uVar18 * 3 + iVar4) << 0x10;
    uVar17 = param_2 * 0x870 + _DAT_001053b4;
    uVar17 = uVar17 * 0x10000 | uVar17 & 0xffff;
    puVar8[-2] = uVar17;
    puVar8[-1] = uVar17;
    goto LAB_0010525c;
  }
  uVar13 = (uStack_48 + 1) * (uint)*(ushort *)(param_3 + 8) & 0xff;
  uVar14 = (uStack_48 + 1) * (uint)*(ushort *)(param_3 + 6) & 0xff;
  bVar16 = param_3[4];
  uVar19 = 0;
  if ((bVar16 != 0) && (param_3[3] == 4)) {
    if (bVar16 == 1) {
      uVar19 = _DAT_00105104;
    }
    else {
      uVar19 = (-(uint)(bVar16 == 2) & _DAT_001050fc) + _DAT_00105100;
    }
  }
  uVar5 = (uint)param_3[1];
  if ((uVar5 < 4) && (*param_3 < 5)) {
    uVar5 = (uint)*(byte *)(_DAT_001050f8 + (uint)*param_3 * 4 + uVar5);
    uStack_38 = uVar5 & 0xf;
    uStack_54 = (int)uVar5 >> 5 & 1;
    uStack_34 = (int)uVar5 >> 4 & 1;
  }
  else {
    (**(code **)(_DAT_001050d4 + 0x6c))(uVar5,*param_3,0,0);
    uStack_38 = 0;
    uStack_54 = 0;
    uStack_34 = 0;
  }
  bVar16 = param_3[4];
  if (bVar16 == 0xe) {
    uStack_48 = 2;
  }
  else if (bVar16 < 0xf) {
    uStack_48 = 0;
    if ((bVar16 != 8) && (uStack_48 = 1, bVar16 != 0xd)) goto LAB_001050bc;
  }
  else {
    uStack_48 = 3;
    if (bVar16 != 0x10) {
LAB_001050bc:
      (**(code **)(_DAT_001050d4 + 0x68))(0,0,0);
      uStack_48 = 0;
    }
  }
  if (param_3[3] - 1 < 4) {
    uStack_40 = param_3[3] - 1 & 0xff;
  }
  else {
    (**(code **)(_DAT_00105398 + 0x68))(0,0,0);
    uStack_40 = 0;
  }
  puVar8 = _DAT_00105108;
  *_DAT_00105108 = _DAT_0010510c & *_DAT_00105108 | 0x20000;
  *puVar8 = *puVar8 & _DAT_00105110 | 0x10000;
  iVar15 = param_2 * 0x20;
  *(uint *)(_DAT_00105114 + iVar15) = uVar19 | 0x850000;
  iVar4 = _DAT_001050e0;
  *(uint *)(_DAT_00105118 + iVar15) =
       (uint)*(byte *)(_DAT_001050e0 + uVar18 * 3 + 1) << 4 | (uint)param_3[10] |
       (uint)(param_3[0xb] == 2) * 8 | (uint)*(byte *)(_DAT_001050e0 + uVar17 * 3 + 1) << 5 |
       0x10000;
  *(uint *)(_DAT_0010511c + iVar15) =
       (uint)*(ushort *)(param_3 + 6) << 4 | (uint)*(ushort *)(param_3 + 8) << 0x14 |
       (uint)*(byte *)(uVar17 * 3 + iVar4) | (uint)*(byte *)(uVar18 * 3 + iVar4) << 0x10;
  *(uint *)((param_2 + _DAT_00105120) * 4) =
       uStack_54 << 0xf | uStack_38 << 8 | uStack_34 << 7 | uStack_48 << 0x14 | uStack_40 << 0x10;
  *(int *)(param_2 * 4 + _DAT_00105124) = iVar6;
  if (*(char *)(iVar6 + 0x4b) == '\0') {
    bVar16 = *(byte *)(iVar6 + 0x42);
    func_0x000847f8(iVar6 + 0x50);
    iVar4 = _DAT_00105398;
    (**(code **)(_DAT_00105398 + 0x84))
              (param_2,*(char *)(iVar6 + 0x49) + '\x04',uVar13,*(char *)(iVar6 + 0x49) + '\x03',
               uVar14 + 4 & 0xff);
    *(undefined4 *)(_DAT_0010539c + iVar15) = 0;
    *(undefined4 *)(_DAT_001053a0 + iVar15) = 0;
    func_0x000d78e8(*(undefined4 *)(iVar4 + 0x118),param_2);
    *_DAT_001053a4 = 0x2000 << (param_2 & 0xff) | *_DAT_001053a4;
    uVar17 = bVar16 - 1 & 0xff;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    *(uint *)(_DAT_001053a8 + iVar15) =
         uVar17 << 8 | (uint)param_3[0xf] | (uint)(bVar1 == 3) * 0x8000 | 0x6000;
  }
  else {
    uVar17 = param_2 * 0x870 + _DAT_00105128 & 0xffff;
    *(uint *)(_DAT_0010512c + iVar15) = uVar17 | (uVar13 + uVar17) * 0x10000;
    iVar4 = param_2 * 0x438 + uVar13 + _DAT_00105130;
    *(uint *)(_DAT_00105134 + iVar15) = iVar4 * 0x20000 | (iVar4 * 2 & 0xffffU) + uVar14 & 0xffff;
    *(uint *)(_DAT_00105138 + iVar15) = param_3[0xf] | 0x4000;
    sVar7 = *(short *)(param_3 + 8);
    if (*(short *)(param_3 + 8) == 0) {
      sVar7 = 1;
      if (*(short *)(param_3 + 6) != 0) {
        sVar7 = *(short *)(param_3 + 6);
      }
    }
    if (param_2 == 0) {
      FUN_00104b94(0,sVar7,param_3[0xf]);
    }
  }
LAB_0010525c:
  uVar17 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar17 = isIRQinterruptsEnabled();
  }
  if ((uVar17 & 1) == 0) {
    disableIRQinterrupts();
  }
  func_0x000d83cc(0xb,param_2,(uint)*(byte *)(iVar6 + 0x42) << 1,uVar12 * _DAT_001053b8 & 0xffff,
                  *(char *)(iVar6 + 0x44) != '\0');
  if ((int)(uVar10 * -0x80000000) < 0) {
    uVar10 = uVar10 & _DAT_001053c0;
    uStack_50 = uStack_50 - 1 & 0xfffffff;
  }
  else {
    uVar10 = uVar10 & 0xfffffff;
  }
  bVar1 = *(byte *)(iVar6 + 0x41);
  bVar16 = *(byte *)(iVar6 + 0x43);
  cVar9 = *(char *)(iVar6 + 0x42);
  if (cVar9 == '\0') {
    (**(code **)(_DAT_00105398 + 0x68))(0,0,0);
  }
  func_0x000d8648(uVar10 >> 1 ^ (uint)bVar16 << 0x1a,cVar9);
  iVar4 = (uint)bVar1 - extraout_r1;
  if (iVar4 < 1) {
    iVar4 = iVar4 + (uint)*(byte *)(iVar6 + 0x42);
  }
  *(uint *)(iVar6 + 0x34) = iVar4 * 2 + uStack_50 & 0xfffffff;
  if (2 < *(byte *)(iVar6 + 0x42)) {
    (*_DAT_001053bc)(param_2);
  }
  if ((uVar17 & 1) == 0) {
    enableIRQinterrupts();
  }
  return 0;
}
