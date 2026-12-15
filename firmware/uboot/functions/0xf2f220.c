// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1ddf0、FUN_00f1dee4、FUN_00f1deb8、FUN_00f0572c、FUN_00f083a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f2f220
// 地址：0xf2f220
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f2f220(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  int local_24;

  uVar2 = FUN_00f1ddf0();
  iVar3 = FUN_00f1dee4();
  FUN_00f1deb8(&local_24);
  if ((*(uint *)(iVar3 + 0x14) & 0xf0000) == 0x20000) {
    uVar2 = uVar2 >> 2;
    if (_DAT_00f97ac0 == 0) {
      iVar3 = 0x55;
      puVar8 = (uint *)(local_24 + (uVar2 * 0x19e + 0x55) * 4);
      puVar7 = (uint *)(local_24 + (uVar2 * 0x19e + 0xab) * 4);
      do {
        if (iVar3 == 0x55) {
          *puVar8 = *puVar8 & 0xffffff | 0x3000000;
        }
        else if (iVar3 == 0xab) {
          *puVar7 = *puVar7 & 0xffffff00 | 3;
        }
        else {
          *(undefined4 *)(uVar2 * 0x678 + local_24 + iVar3 * 4) = 0x3030303;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 0xac);
      iVar3 = uVar2 * 0x678;
      iVar11 = 0x10;
      FUN_00f0572c(local_24 + iVar3 + 0x154,local_24 + iVar3 + 0x2b0);
      iVar10 = uVar2 * 0x67c + local_24 + 0x158;
      do {
        FUN_00f083a8(iVar10,local_24 + iVar3 + 0x158,0x15c);
        FUN_00f0572c(iVar10 + -4,iVar10 + 0x158);
        iVar11 = iVar11 + -1;
        iVar10 = iVar10 + uVar2 * 4;
      } while (iVar11 != 0);
    }
    uVar13 = FUN_00f595c0(param_2);
    uVar14 = FUN_00f595c0(param_1);
    uVar13 = FUN_00f5992c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                          (int)((ulonglong)uVar14 >> 0x20));
    FUN_00f596c0((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x40590000);
    iVar3 = FUN_00f59cb8();
    uVar4 = FUN_00f58e68(iVar3 * 0x54,100);
    uVar1 = _DAT_00f97ac0;
    iVar3 = local_24 + (uVar2 * 0x19f + _DAT_00f97ac0) * 4;
    for (uVar9 = _DAT_00f97ac0; uVar9 <= uVar4; uVar9 = uVar9 + 1) {
      *(undefined4 *)(iVar3 + 0x158) = 0x9090909;
      iVar3 = iVar3 + 4;
    }
    iVar10 = uVar1 + 0x56;
    iVar12 = uVar2 * 0x1a0 + 0x56;
    iVar3 = 0xe;
    iVar11 = local_24 + (iVar10 + uVar2 * 0x1a0) * 4;
    do {
      FUN_00f083a8(iVar11,local_24 + (iVar10 + uVar2 * 0x19f) * 4,((1 - _DAT_00f97ac0) + uVar4) * 4)
      ;
      iVar5 = iVar12 + _DAT_00f97ac0;
      iVar12 = iVar12 + uVar2;
      FUN_00f0572c(local_24 + iVar5 * 4,(uVar4 - uVar1) * 4 + 4 + iVar11);
      iVar3 = iVar3 + -1;
      iVar11 = iVar11 + uVar2 * 4;
    } while (iVar3 != 0);
  }
  else {
    if (_DAT_00f97ac0 == 0) {
      iVar3 = 0x157;
      do {
        *(undefined4 *)(local_24 + uVar2 * 0x678 + iVar3 * 4) = 0xff202023;
        iVar3 = iVar3 + 1;
      } while (iVar3 != 0x2aa);
      iVar11 = 0x10;
      iVar3 = (uVar2 * 0x19e + 0x40000157) * 4;
      FUN_00f0572c(local_24 + iVar3,local_24 + iVar3 + 0x54c);
      iVar10 = uVar2 * 0x67c + local_24 + 0x55c;
      do {
        FUN_00f083a8(iVar10,local_24 + iVar3,0x54c);
        FUN_00f0572c(iVar10,iVar10 + 0x54c);
        iVar11 = iVar11 + -1;
        iVar10 = iVar10 + uVar2 * 4;
      } while (iVar11 != 0);
    }
    uVar13 = FUN_00f595c0(param_2);
    uVar14 = FUN_00f595c0(param_1);
    uVar13 = FUN_00f5992c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                          (int)((ulonglong)uVar14 >> 0x20));
    FUN_00f596c0((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x40590000);
    iVar3 = FUN_00f59cb8();
    uVar4 = FUN_00f58e68(iVar3 * 0x150,100);
    uVar1 = _DAT_00f97ac0;
    iVar10 = uVar2 * 0x19f + 0x158;
    iVar3 = local_24 + (uVar2 * 0x19f + _DAT_00f97ac0) * 4;
    for (uVar9 = _DAT_00f97ac0; uVar9 <= uVar4; uVar9 = uVar9 + 1) {
      *(undefined4 *)(iVar3 + 0x560) = 0xff710cff;
      iVar3 = iVar3 + 4;
    }
    FUN_00f0572c(local_24 + (iVar10 + uVar1) * 4,local_24 + (uVar4 + 1 + iVar10) * 4);
    iVar10 = iVar10 + _DAT_00f97ac0;
    iVar5 = uVar4 - _DAT_00f97ac0;
    iVar12 = uVar2 * 0x1a0 + 0x158;
    iVar3 = 0xe;
    iVar11 = local_24 + (_DAT_00f97ac0 + 0x158 + uVar2 * 0x1a0) * 4;
    do {
      FUN_00f083a8(iVar11,local_24 + iVar10 * 4,((1 - _DAT_00f97ac0) + uVar4) * 4);
      iVar6 = iVar12 + _DAT_00f97ac0;
      iVar12 = iVar12 + uVar2;
      FUN_00f0572c(local_24 + iVar6 * 4,iVar5 * 4 + 4 + iVar11);
      iVar3 = iVar3 + -1;
      iVar11 = iVar11 + uVar2 * 4;
    } while (iVar3 != 0);
  }
  _DAT_00f97ac0 = uVar4;
  return;
}
