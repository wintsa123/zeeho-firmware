// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7e62e，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d7e598
// 地址：0x2d7e598
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7e598(ushort *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = (uint)*param_1;
  if (uVar3 == 0x3010) {
    return 1;
  }
  if (uVar3 < 0x3011) {
    if (uVar3 == 0x11) {
      return 8;
    }
    if (uVar3 < 0x12) {
      if (uVar3 != 0) {
        if (uVar3 < 3) {
          return 8;
        }
        if (uVar3 - 6 < 2) {
          return 8;
        }
      }
    }
    else {
      if (uVar3 == 0x55) {
        return 4;
      }
      if (uVar3 < 0x56) {
        if (uVar3 == 0x1e) {
          return 0x15;
        }
        if (uVar3 == 0x50) {
          return 3;
        }
      }
      else if (uVar3 == 0x161) {
        uVar1 = FUN_ram_02d7e62e();
        return uVar1;
      }
    }
  }
  else {
    if (uVar3 < 0x5007) {
      if (0x5004 < uVar3) {
        return 8;
      }
      if (uVar3 == 0x3040) {
        return 1;
      }
      if (uVar3 == 0x3070) {
        return 0x11;
      }
      uVar2 = 0x3030;
    }
    else {
      if (uVar3 == 0x674f) {
        return 0xe;
      }
      if (0x674f < uVar3) {
        if (uVar3 == 0x6751) {
          return 0xe;
        }
        if (uVar3 == 0xf1ac) {
          return 0x10;
        }
        return 1;
      }
      if (uVar3 == 0x500a) {
        return 8;
      }
      uVar2 = 0x566f;
    }
    if (uVar3 == uVar2) {
      return 0xe;
    }
  }
  return 1;
}
