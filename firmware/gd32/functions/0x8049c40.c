// 功能：处理三轴向量，计算模长与角度，使用平方根和双参数反正切运算。
// 名称：FUN_08049c40
// 地址：0x8049c40
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_08049c40(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  uVar8 = *param_1;
  uVar7 = param_1[1];
  uVar9 = param_1[2];
  uVar1 = FUN_08010b18(uVar8,uVar8);
  uVar2 = FUN_08010b18(uVar7,uVar7);
  uVar1 = FUN_08010908(uVar1,uVar2);
  uVar2 = FUN_08010b18(uVar9,uVar9);
  FUN_08010908(uVar1,uVar2);
  uVar1 = FUN_0804cc10();
  iVar3 = FUN_08010e90(uVar1,0x409ce80a);
  if ((iVar3 == 0) || (iVar3 = FUN_08010e54(uVar1,0x416b5c0f), iVar3 == 0)) {
    DAT_2000e83a = 0;
  }
  else {
    iVar3 = FUN_08010c80(uVar8,uVar1);
    iVar4 = FUN_08010c80(uVar7,uVar1);
    iVar5 = FUN_08010c80(uVar9,uVar1);
    _DAT_200005ec = iVar3;
    _DAT_200005f0 = iVar4;
    _DAT_200005f4 = iVar5;
    iVar6 = FUN_08010e90(iVar3,0x3f000000);
    if ((iVar6 == 0) && (iVar6 = FUN_08010e54(iVar3,0xbf000000), iVar6 == 0)) {
      _DAT_200005e0 = 0;
      _DAT_200005e8 = iVar4 + -0x80000000;
      _DAT_200005e4 = iVar5;
    }
    else {
      _DAT_200005e8 = 0;
      _DAT_200005e0 = iVar4;
      _DAT_200005e4 = iVar3 + -0x80000000;
    }
    iVar4 = _DAT_200005e8;
    iVar3 = _DAT_200005e4;
    uVar1 = FUN_08010b18(_DAT_200005e0,_DAT_200005e0);
    uVar2 = FUN_08010b18(iVar3,iVar3);
    uVar1 = FUN_08010908(uVar1,uVar2);
    uVar2 = FUN_08010b18(iVar4,iVar4);
    FUN_08010908(uVar1,uVar2);
    uVar1 = FUN_0804cc10();
    uVar2 = FUN_08010c80(_DAT_200005e0,uVar1);
    _DAT_200005e0 = uVar2;
    iVar6 = FUN_08010c80(_DAT_200005e4,uVar1);
    _DAT_200005e4 = iVar6;
    uVar1 = FUN_08010c80(_DAT_200005e8,uVar1);
    iVar5 = _DAT_200005f4;
    iVar4 = _DAT_200005f0;
    _DAT_200005e8 = uVar1;
    uVar7 = FUN_08010b18(iVar6,_DAT_200005f4);
    uVar8 = FUN_08010b18(uVar1,iVar4);
    uVar7 = FUN_08010904(uVar7,uVar8);
    iVar3 = _DAT_200005ec;
    _DAT_200005d4 = uVar7;
    uVar8 = FUN_08010b18(uVar2,iVar5);
    uVar1 = FUN_08010b18(uVar1,iVar3);
    _DAT_200005d8 = FUN_08010904(uVar8,uVar1);
    _DAT_200005d8 = _DAT_200005d8 + -0x80000000;
    uVar1 = FUN_08010b18(uVar2,iVar4);
    uVar2 = FUN_08010b18(iVar6,iVar3);
    _DAT_200005dc = FUN_08010904(uVar1,uVar2);
    uVar1 = FUN_08010908(iVar6,iVar5);
    iVar3 = FUN_08010e7c(uVar7,uVar1);
    if (iVar3 == 0) {
      uVar1 = FUN_08010908(iVar5,uVar7);
      iVar3 = FUN_08010e7c(iVar6,uVar1);
      if (iVar3 == 0) {
        uVar1 = FUN_08010908(iVar6,uVar7);
        iVar3 = FUN_08010e7c(iVar5,uVar1);
        if (iVar3 == 0) {
          uVar1 = FUN_08010908(uVar7,0x3f800000);
          uVar1 = FUN_08010908(uVar1,iVar6);
          FUN_08010908(uVar1,iVar5);
          uVar1 = FUN_0804cc10();
          _DAT_200005d0 = FUN_08010b18(uVar1,0x3f000000);
          uVar1 = FUN_08010b18(_DAT_200005d0,0x40800000);
          uVar2 = FUN_08010904(_DAT_200005f0,_DAT_200005e8);
          _DAT_2000e848 = FUN_08010c80(uVar2,uVar1);
          uVar2 = FUN_08010904(_DAT_200005dc,_DAT_200005ec);
          _DAT_2000e84c = FUN_08010c80(uVar2,uVar1);
          uVar2 = FUN_08010904(_DAT_200005e0,_DAT_200005d8);
          _DAT_2000e850 = FUN_08010c80(uVar2,uVar1);
        }
        else {
          uVar1 = FUN_08010904(0x3f800000,uVar7);
          uVar1 = FUN_08010904(uVar1,iVar6);
          FUN_08010908(uVar1,iVar5);
          uVar1 = FUN_0804cc10();
          _DAT_2000e850 = FUN_08010b18(uVar1,0x3f000000);
          uVar1 = FUN_08010b18(_DAT_2000e850,0x40800000);
          uVar2 = FUN_08010904(_DAT_200005e0,_DAT_200005d8);
          _DAT_200005d0 = FUN_08010c80(uVar2,uVar1);
          uVar2 = FUN_08010908(_DAT_200005dc,_DAT_200005ec);
          _DAT_2000e848 = FUN_08010c80(uVar2,uVar1);
          uVar2 = FUN_08010908(_DAT_200005e8,_DAT_200005f0);
          _DAT_2000e84c = FUN_08010c80(uVar2,uVar1);
        }
      }
      else {
        uVar1 = FUN_08010904(0x3f800000,uVar7);
        uVar1 = FUN_08010908(uVar1,iVar6);
        FUN_08010904(uVar1,iVar5);
        uVar1 = FUN_0804cc10();
        _DAT_2000e84c = FUN_08010b18(uVar1,0x3f000000);
        uVar1 = FUN_08010b18(_DAT_2000e84c,0x40800000);
        uVar2 = FUN_08010904(_DAT_200005dc,_DAT_200005ec);
        _DAT_200005d0 = FUN_08010c80(uVar2,uVar1);
        uVar2 = FUN_08010908(_DAT_200005d8,_DAT_200005e0);
        _DAT_2000e848 = FUN_08010c80(uVar2,uVar1);
        uVar2 = FUN_08010908(_DAT_200005e8,_DAT_200005f0);
        _DAT_2000e850 = FUN_08010c80(uVar2,uVar1);
      }
    }
    else {
      uVar1 = FUN_08010908(uVar7,0x3f800000);
      uVar1 = FUN_08010904(uVar1,iVar6);
      FUN_08010904(uVar1,iVar5);
      uVar1 = FUN_0804cc10();
      _DAT_2000e848 = FUN_08010b18(uVar1,0x3f000000);
      uVar1 = FUN_08010b18(_DAT_2000e848,0x40800000);
      uVar2 = FUN_08010904(_DAT_200005f0,_DAT_200005e8);
      _DAT_200005d0 = FUN_08010c80(uVar2,uVar1);
      uVar2 = FUN_08010908(_DAT_200005d8,_DAT_200005e0);
      _DAT_2000e84c = FUN_08010c80(uVar2,uVar1);
      uVar2 = FUN_08010908(_DAT_200005dc,_DAT_200005ec);
      _DAT_2000e850 = FUN_08010c80(uVar2,uVar1);
    }
    _DAT_2000e8a4 = thunk_FUN_0804cef0(_DAT_200005d8,_DAT_200005e4 + -0x80000000);
    DAT_2000e83a = 1;
  }
  return DAT_2000e83a;
}
