// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1ddf0、FUN_00f1dee4、FUN_00f1deb8、FUN_00f0572c、FUN_00f083a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f2f6b8
// 地址：0xf2f6b8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f2f6b8(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  int local_24;

  uVar1 = FUN_00f1ddf0();
  iVar2 = FUN_00f1dee4();
  FUN_00f1deb8(&local_24);
  if ((*(uint *)(iVar2 + 0x14) & 0xf0000) == 0x20000) {
    uVar1 = uVar1 >> 2;
    if (_DAT_00f97ab4 == 0) {
      iVar2 = 0x55;
      puVar8 = (uint *)(local_24 + (uVar1 * 0x19e + 0x55) * 4);
      puVar7 = (uint *)(local_24 + (uVar1 * 0x19e + 0xab) * 4);
      do {
        if (iVar2 == 0x55) {
          *puVar8 = *puVar8 & 0xffffff | 0x3000000;
        }
        else if (iVar2 == 0xab) {
          *puVar7 = *puVar7 & 0xffffff00 | 3;
        }
        else {
          *(undefined4 *)(uVar1 * 0x678 + local_24 + iVar2 * 4) = 0x3030303;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0xac);
      iVar2 = uVar1 * 0x678;
      iVar12 = 0x10;
      FUN_00f0572c(local_24 + iVar2 + 0x154,local_24 + iVar2 + 0x2b0);
      iVar11 = uVar1 * 0x67c + local_24 + 0x158;
      do {
        FUN_00f083a8(iVar11,local_24 + iVar2 + 0x158,0x15c);
        FUN_00f0572c(iVar11 + -4,iVar11 + 0x158);
        iVar12 = iVar12 + -1;
        iVar11 = iVar11 + uVar1 * 4;
      } while (iVar12 != 0);
    }
    uVar14 = FUN_00f595c0(param_2);
    uVar15 = FUN_00f595c0(param_1);
    uVar14 = FUN_00f5992c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                          (int)((ulonglong)uVar15 >> 0x20));
    FUN_00f596c0((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40590000);
    iVar2 = FUN_00f59cb8();
    uVar3 = FUN_00f58e68(iVar2 * 0x54,100);
    uVar10 = _DAT_00f97ab4;
    iVar2 = local_24 + (uVar1 * 0x19f + _DAT_00f97ab4) * 4;
    for (uVar9 = _DAT_00f97ab4; uVar9 <= uVar3; uVar9 = uVar9 + 1) {
      *(undefined4 *)(iVar2 + 0x158) = 0x9090909;
      iVar2 = iVar2 + 4;
    }
    iVar11 = uVar10 + 0x56;
    iVar13 = uVar1 * 0x1a0 + 0x56;
    iVar2 = 0xe;
    iVar12 = local_24 + (iVar11 + uVar1 * 0x1a0) * 4;
    do {
      FUN_00f083a8(iVar12,local_24 + (iVar11 + uVar1 * 0x19f) * 4,((1 - _DAT_00f97ab4) + uVar3) * 4)
      ;
      iVar4 = iVar13 + _DAT_00f97ab4;
      iVar13 = iVar13 + uVar1;
      FUN_00f0572c(local_24 + iVar4 * 4,(uVar3 - uVar10) * 4 + 4 + iVar12);
      iVar2 = iVar2 + -1;
      iVar12 = iVar12 + uVar1 * 4;
    } while (iVar2 != 0);
  }
  else {
    if (_DAT_00f97ab4 == 0) {
      uVar10 = 0x157;
      do {
        if (uVar10 < 0x201) {
          uVar5 = 0xff710cff;
        }
        else {
          uVar5 = 0xff202023;
        }
        *(undefined4 *)(uVar1 * 0x678 + local_24 + uVar10 * 4) = uVar5;
        uVar10 = uVar10 + 1;
      } while (uVar10 != 0x2aa);
      iVar12 = 0x10;
      iVar2 = (uVar1 * 0x19e + 0x40000157) * 4;
      FUN_00f0572c(local_24 + iVar2,local_24 + iVar2 + 0x54c);
      iVar11 = uVar1 * 0x67c + local_24 + 0x55c;
      do {
        FUN_00f083a8(iVar11,local_24 + iVar2,0x54c);
        FUN_00f0572c(iVar11,iVar11 + 0x54c);
        iVar12 = iVar12 + -1;
        iVar11 = iVar11 + uVar1 * 4;
      } while (iVar12 != 0);
    }
    uVar14 = FUN_00f595c0(param_2);
    uVar15 = FUN_00f595c0(param_1);
    uVar14 = FUN_00f5992c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                          (int)((ulonglong)uVar15 >> 0x20));
    FUN_00f596c0((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40590000);
    iVar2 = FUN_00f59cb8();
    uVar3 = FUN_00f58e68(iVar2 * 0xa8,100);
    uVar10 = _DAT_00f97ab4;
    iVar11 = uVar1 * 0x19e + 0x200;
    iVar2 = local_24 + (uVar1 * 0x19e + _DAT_00f97ab4) * 4;
    for (uVar9 = _DAT_00f97ab4; uVar9 <= uVar3; uVar9 = uVar9 + 1) {
      *(undefined4 *)(iVar2 + 0x800) = 0xff710cff;
      iVar2 = iVar2 + 4;
    }
    FUN_00f0572c(local_24 + (iVar11 + uVar10) * 4,local_24 + (uVar3 + 1 + iVar11) * 4);
    iVar11 = iVar11 + _DAT_00f97ab4;
    iVar4 = uVar3 - _DAT_00f97ab4;
    iVar13 = uVar1 * 0x19f + 0x200;
    iVar2 = 0x10;
    iVar12 = local_24 + (_DAT_00f97ab4 + 0x200 + uVar1 * 0x19f) * 4;
    do {
      FUN_00f083a8(iVar12,local_24 + iVar11 * 4,((1 - _DAT_00f97ab4) + uVar3) * 4);
      iVar6 = iVar13 + _DAT_00f97ab4;
      iVar13 = iVar13 + uVar1;
      FUN_00f0572c(local_24 + iVar6 * 4,iVar4 * 4 + 4 + iVar12);
      iVar2 = iVar2 + -1;
      iVar12 = iVar12 + uVar1 * 4;
    } while (iVar2 != 0);
  }
  _DAT_00f97ab4 = uVar3;
  return;
}
