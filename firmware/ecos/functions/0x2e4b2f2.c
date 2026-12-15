// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x200、0x201、0x100，返回处理结果。
// 名称：FUN_ram_02e4b2f2
// 地址：0x2e4b2f2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4b2f2(uint param_1)

{
  if (param_1 == 0x200) {
    return 3;
  }
  if (param_1 < 0x201) {
    if (param_1 == 0x10) {
      return 0x21;
    }
    if (param_1 < 0x11) {
      if (param_1 == 2) {
        return 0;
      }
      if ((param_1 != 4) && (param_1 == 1)) {
        return 0x20;
      }
    }
    else {
      if (param_1 == 0x40) {
        return 0x11;
      }
      if (param_1 == 0x100) {
        return 0x23;
      }
      if (param_1 == 0x20) {
        return 1;
      }
    }
  }
  else {
    if (param_1 == 0x4000) {
      return 0x12;
    }
    if (param_1 < 0x4001) {
      if (param_1 == 0x1000) {
        return 0x22;
      }
      if (param_1 == 0x2000) {
        return 2;
      }
      if (param_1 == 0x400) {
        return 0x13;
      }
    }
    else {
      if (param_1 == 0x6000) {
        return 4;
      }
      if (param_1 < 0x6001) {
        if (param_1 == 0x5000) {
          return 0x24;
        }
      }
      else {
        if (param_1 == 0x7000) {
          return 0x14;
        }
        if (param_1 == 0x8000) {
          return 0x15;
        }
      }
    }
  }
  return 0x10;
}
