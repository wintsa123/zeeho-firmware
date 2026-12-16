// 功能：单条 Thumb B.W 尾跳至 0x804cef0，下方为反编译器展开的目标实现。
// 名称：thunk_FUN_0804cef0
// 地址：0x804cc0c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint thunk_FUN_0804cef0(uint param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = param_2 & 0x7fffffff;
  if ((0x7f800000 < uVar3) || (uVar4 = param_1 & 0x7fffffff, 0x7f800000 < uVar4)) {
    uVar3 = FUN_08010908(param_2,param_1);
    return uVar3;
  }
  if (param_2 == 0x3f800000) {
    uVar3 = FUN_0804df60();
    return uVar3;
  }
  uVar2 = (int)param_2 >> 0x1e & 2U | param_1 >> 0x1f;
  if (uVar4 == 0) {
    if (uVar2 == 2) {
      return 0x40490fdb;
    }
    if (uVar2 == 3) {
      return 0xc0490fdb;
    }
    return param_1;
  }
  if (uVar3 != 0) {
    if (uVar3 == 0x7f800000) {
      uVar2 = uVar2 - 1;
      if (uVar4 == 0x7f800000) {
        if (uVar2 < 3) {
          return *(uint *)(&DAT_0805b964 + uVar2 * 4);
        }
        return 0x3f490fdb;
      }
      if (uVar2 < 3) {
        return *(uint *)(&DAT_0805b970 + uVar2 * 4);
      }
      return 0;
    }
    if (uVar4 != 0x7f800000) {
      if ((int)(uVar4 - uVar3) < 0x1e800000) {
        if (((int)param_2 < 0) && ((int)(uVar4 - uVar3) >> 0x17 < -0x3c)) {
          uVar3 = 0;
        }
        else {
          FUN_08010c80(param_1,param_2);
          FUN_0804e190();
          uVar3 = FUN_0804df60();
        }
      }
      else {
        uVar3 = 0x3fc90fdb;
      }
      if (uVar2 == 1) {
        return uVar3 + 0x80000000;
      }
      if (uVar2 == 2) {
        uVar1 = FUN_08010908(uVar3,0x33bbbd2e);
        uVar3 = FUN_08010904(0x40490fdb,uVar1);
        return uVar3;
      }
      if (uVar2 == 0) {
        return uVar3;
      }
      uVar1 = FUN_08010908(uVar3,0x33bbbd2e);
      uVar3 = FUN_08010904(uVar1,0x40490fdb);
      return uVar3;
    }
  }
  if ((int)param_1 < 0) {
    return 0xbfc90fdb;
  }
  return 0x3fc90fdb;
}
