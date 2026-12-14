// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f083a8、FUN_00f595e4、FUN_00f596c0、FUN_00f5992c、FUN_00f59314，操作全局量 DAT_00f5a8a4、LAB_00f1f544，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f1f880
// 地址：0xf1f880
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f1f880(char *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  ushort local_48 [2];
  int local_44;
  int local_40 [8];

  if (*param_1 == '\0') {
    _DAT_9c006080 = _DAT_9c006080 & 0xfffffffd;
    return;
  }
  local_40[0] = 0;
  local_40[1] = 100;
  local_40[2] = 200;
  local_40[3] = 0xff;
  local_40[4] = local_40[0];
  local_40[5] = local_40[1];
  local_40[6] = local_40[2];
  local_40[7] = local_40[3];
  FUN_00f083a8(local_48,&DAT_00f5a8a4,6);
  uVar10 = (uint)(byte)param_1[2];
  bVar1 = param_1[1];
  if (uVar10 < 0x19) {
    if (uVar10 < 0xd) {
      uVar15 = FUN_00f595e4(uVar10);
      uVar15 = FUN_00f596c0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x9999999a,0x3fd99999);
      uVar15 = FUN_00f5992c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40280000);
      uVar7 = 0x33333333;
      uVar11 = 0x3fe33333;
      goto LAB_00f1f544;
    }
  }
  else {
    uVar10 = 0x18;
  }
  uVar15 = FUN_00f595e4(uVar10 - 0xc);
  uVar15 = FUN_00f596c0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x99999998,0x3fd99999);
  uVar15 = FUN_00f5992c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40280000);
  uVar11 = 0x3ff00000;
  uVar7 = 0;
LAB_00f1f544:
  uVar15 = FUN_00f59314((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar7,uVar11);
  uVar5 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar7 = (undefined4)uVar15;
  uVar15 = FUN_00f595e4(bVar1 - 0x7f);
  uVar16 = FUN_00f596c0(uVar7,uVar5,0,0x405fc000);
  uVar16 = FUN_00f59310(0,0x405fc000,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
  FUN_00f59314((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
               (int)((ulonglong)uVar16 >> 0x20));
  iVar3 = FUN_00f59c5c();
  uVar15 = FUN_00f595e4();
  uVar6 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar11 = (undefined4)uVar15;
  uVar15 = FUN_00f595e4(local_40[0]);
  uVar15 = FUN_00f596c0(uVar7,uVar5,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  FUN_00f59314((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar11,uVar6);
  uVar10 = FUN_00f59c5c();
  local_40[4] = uVar10;
  uVar15 = FUN_00f595e4(local_40[3]);
  uVar15 = FUN_00f596c0(uVar7,uVar5,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  FUN_00f59314((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar11,uVar6);
  uVar4 = FUN_00f59c5c();
  local_40[7] = uVar4;
  if ((int)uVar10 < 0) {
    uVar15 = FUN_00f595e4(-iVar3);
    FUN_00f5992c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar7,uVar5);
    local_40[1] = FUN_00f59c5c();
    local_40[5] = 0;
  }
  else {
    local_40[1] = 100;
    uVar15 = FUN_00f596c0(uVar7,uVar5,0,0x40590000);
    FUN_00f59314((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar11,uVar6);
    local_40[5] = FUN_00f59c5c();
  }
  if ((int)uVar4 < 0x100) {
    local_40[2] = 200;
    uVar15 = FUN_00f596c0(uVar7,uVar5,0,0x40690000);
    FUN_00f59314((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar11,uVar6);
    local_40[6] = FUN_00f59c5c();
  }
  else {
    local_40[6] = 0xff;
    uVar15 = FUN_00f595e4(0xff - iVar3);
    FUN_00f5992c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar7,uVar5);
    local_40[2] = FUN_00f59c5c();
  }
  iVar3 = 0;
  do {
    iVar8 = *(int *)((int)local_40 + iVar3 + 0x10);
    if (iVar8 < 0) {
      *(undefined4 *)((int)local_40 + iVar3 + 0x10) = 0;
    }
    else if (0xff < iVar8) {
      *(undefined4 *)((int)local_40 + iVar3 + 0x10) = 0xff;
    }
    iVar3 = iVar3 + 4;
  } while (iVar3 != 0x10);
  iVar8 = 0;
  piVar14 = &local_44;
  iVar3 = 0;
  do {
    iVar9 = piVar14[2];
    iVar13 = iVar3 + 4;
    piVar14 = piVar14 + 1;
    iVar12 = *piVar14;
    if (iVar9 == iVar12) {
      *(undefined2 *)((int)local_48 + iVar8) = 0x100;
    }
    else {
      uVar15 = FUN_00f595e4(*(int *)((int)local_40 + iVar3 + 0x14) -
                            *(int *)((int)local_40 + iVar8 * 2 + 0x10));
      uVar16 = FUN_00f595e4(iVar9 - iVar12);
      uVar15 = FUN_00f5992c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                            (int)((ulonglong)uVar16 >> 0x20));
      FUN_00f596c0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40700000);
      uVar2 = FUN_00f59cb8();
      *(undefined2 *)((int)local_48 + iVar8) = uVar2;
    }
    iVar8 = iVar8 + 2;
    iVar3 = iVar13;
  } while (iVar13 != 0xc);
  _DAT_9c006088 = (local_40[2] & 0xffU) << 8 | local_40[1] & 0xffU;
  _DAT_9c00608c = (local_40[6] & 0xffU) << 8 | local_40[5] & 0xffU;
  _DAT_9c006090 = local_48[0] & 0x3ff;
  _DAT_9c006094 = local_48[1] & 0x3ff;
  _DAT_9c006098 = (ushort)local_44 & 0x3ff;
  _DAT_9c00609c = (local_40[7] & 0xffU) << 8 | local_40[4] & 0xffU;
  _DAT_9c006084 = _DAT_9c006084 & 0xfffffffc | 0xc;
  _DAT_9c006080 = _DAT_9c006080 | 2;
  return;
}
