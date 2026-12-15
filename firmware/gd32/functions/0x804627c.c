// 功能：状态 9 下处理轮胎匹配、胎压与温度数据，离开该状态时调用 0x802da24 清理缓存。
// 名称：FUN_0804627c
// 地址：0x804627c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0804627c(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar5 = FUN_08021584();
  if (iVar5 != 9) {
    iVar5 = FUN_0802da24();
    DAT_200005a3 = 0xff;
    DAT_200005a4 = 0xff;
    DAT_200005a6 = 0xff;
    DAT_200005a7 = 0xff;
    _DAT_2000e6a4 = 0;
    DAT_2000e6dc = 0;
    DAT_2000e6dd = 0;
    return iVar5;
  }
  if (_DAT_2000e6a4 < 100) {
    _DAT_2000e6a4 = _DAT_2000e6a4 + 1;
    return 9;
  }
  if ((DAT_200005a3 == 1) || (DAT_200005a6 == 1)) {
    iVar5 = FUN_0801bf40();
    if (iVar5 == 1) {
      iVar5 = FUN_0803e578();
      if (5000 < (uint)(iVar5 - _DAT_2000e754)) {
        DAT_2000e70c = 1;
      }
    }
    else {
      _DAT_2000e754 = FUN_0803e578();
      DAT_2000e70c = 0;
    }
  }
  else {
    DAT_2000e70c = 0;
  }
  iVar5 = FUN_0801bf40();
  if ((iVar5 == 0) && (DAT_200005a3 == 1)) {
    iVar5 = FUN_0801bf54();
    if (iVar5 == 0x3ff) {
      iVar5 = FUN_0803e578();
      if (5000 < (uint)(iVar5 - _DAT_2000e758)) {
        _DAT_2000e794 = 0x3ff;
      }
    }
    else {
      _DAT_2000e758 = FUN_0803e578();
      _DAT_2000e794 = FUN_0801bf54();
    }
    iVar5 = FUN_0801bf6c();
    if (iVar5 == 0xff) {
      iVar5 = FUN_0803e578();
      if (5000 < (uint)(iVar5 - _DAT_2000e760)) {
        _DAT_2000e79c = 0xff;
      }
    }
    else {
      _DAT_2000e760 = FUN_0803e578();
      _DAT_2000e79c = FUN_0801bf6c();
    }
  }
  else {
    _DAT_2000e794 = 0x3ff;
    _DAT_2000e79c = 0xff;
  }
  iVar5 = FUN_0801bf40();
  if ((iVar5 == 0) && (DAT_200005a6 == 1)) {
    iVar5 = FUN_0801bf60();
    if (iVar5 == 0x3ff) {
      iVar5 = FUN_0803e578();
      if (5000 < (uint)(iVar5 - _DAT_2000e75c)) {
        _DAT_2000e798 = 0x3ff;
      }
    }
    else {
      _DAT_2000e75c = FUN_0803e578();
      _DAT_2000e798 = FUN_0801bf60();
    }
    iVar5 = FUN_0801bf78();
    if (iVar5 == 0xff) {
      iVar5 = FUN_0803e578();
      if (5000 < (uint)(iVar5 - _DAT_2000e764)) {
        _DAT_2000e7a0 = 0xff;
      }
    }
    else {
      _DAT_2000e764 = FUN_0803e578();
      _DAT_2000e7a0 = FUN_0801bf78();
    }
  }
  else {
    _DAT_2000e798 = 0x3ff;
    _DAT_2000e7a0 = 0xff;
  }
  if (DAT_2000e728 == 3) {
    uVar7 = FUN_0801bfcc();
    DAT_200005a6 = (byte)uVar7;
    if (DAT_200005a7 == uVar7) {
      if (4 < DAT_2000e6dd) {
        FUN_0802d7cc(uVar7,0);
        FUN_0802d954(_DAT_2000e798,0);
        FUN_0802d888(_DAT_2000e7a0,0);
        goto LAB_080462f4;
      }
    }
    else {
      DAT_2000e6dd = 0;
      DAT_200005a7 = DAT_200005a6;
    }
    DAT_2000e6dd = DAT_2000e6dd + 1;
    FUN_0802d7cc(uVar7,1);
    FUN_0802d954(_DAT_2000e798,1);
    FUN_0802d888(_DAT_2000e7a0,1);
  }
  else if (DAT_2000e728 == 6) {
    bVar1 = 0;
    iVar5 = FUN_0801bf40();
    if ((iVar5 == 0) && (DAT_200005a3 == 1)) {
      iVar5 = FUN_0801bfc0();
      iVar6 = FUN_0801bfc0();
      bVar1 = FUN_0801bfa8();
      bVar2 = FUN_0801bf90();
      bVar1 = iVar5 == 1 | (iVar6 == 2) << 1 | (bVar1 & 1) << 2 | (bVar2 & 1) << 3;
    }
    bVar2 = DAT_2000e70c & 1;
    bVar3 = 0;
    iVar5 = FUN_0801bf40();
    if ((iVar5 == 0) && (DAT_200005a6 == 1)) {
      iVar5 = FUN_0801bfb4();
      iVar6 = FUN_0801bfb4();
      bVar3 = FUN_0801bf9c();
      bVar4 = FUN_0801bf84();
      bVar3 = iVar5 == 1 | (iVar6 == 2) << 1 | (bVar3 & 1) << 2 | (bVar4 & 1) << 3;
    }
    FUN_0802d9c4(bVar1 | bVar2 << 4,bVar3 | (DAT_2000e70c & 1) << 4);
  }
  else if (DAT_2000e728 == 0) {
    uVar7 = FUN_0801bfd8();
    DAT_200005a3 = (byte)uVar7;
    if (DAT_200005a4 == uVar7) {
      if (4 < DAT_2000e6dc) {
        FUN_0802d768(uVar7,0);
        FUN_0802d8e4(_DAT_2000e794,0);
        FUN_0802d82c(_DAT_2000e79c,0);
        goto LAB_080462f4;
      }
    }
    else {
      DAT_2000e6dc = 0;
      DAT_200005a4 = DAT_200005a3;
    }
    DAT_2000e6dc = DAT_2000e6dc + 1;
    FUN_0802d768(uVar7,1);
    FUN_0802d8e4(_DAT_2000e794,1);
    FUN_0802d82c(_DAT_2000e79c,1);
  }
LAB_080462f4:
  uVar7 = DAT_2000e728 + 1;
  DAT_2000e728 = (char)uVar7 + (char)(uVar7 / 0x14) * -0x14;
  return uVar7 * 0x66666667;
}
