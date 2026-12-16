// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x7ef5、0x7b0b、0x30d5，返回处理结果。
// 名称：FUN_ram_02e48d34
// 地址：0x2e48d34
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e48d34(uint param_1)

{
  if (param_1 < 0x7ef5) {
    if (0x7b0b < param_1) {
      return 0x20;
    }
    if (param_1 < 0x30d5) {
      if (0x2ceb < param_1) {
        return 0x14;
      }
      if (param_1 < 0x2135) {
        if (0x1d4b < param_1) {
          return 0x24;
        }
        if (param_1 - 0x157c < 0x3e9) {
          return 0x15;
        }
      }
      else if (param_1 - 0x291d < 0x3b7) {
        return 4;
      }
    }
    else if (param_1 < 0x5817) {
      if (0x542d < param_1) {
        return 2;
      }
      if (param_1 - 0x3c8c < 0x3e9) {
        return 0x22;
      }
    }
    else if (param_1 - 0x5bcc < 0x3e9) {
      return 0x12;
    }
  }
  else if (param_1 < 0x15a7d) {
    if (0x15693 < param_1) {
      return 1;
    }
    if (param_1 < 0xbd75) {
      if (0xb98b < param_1) {
        return 0x10;
      }
      if (param_1 - 0xaa50 < 0x3e9) {
        return 0;
      }
    }
    else if (param_1 - 0xf80c < 0x3e9) {
      return 0x21;
    }
  }
  else if (param_1 < 0x1f5f5) {
    if (0x1f20b < param_1) {
      return 0x23;
    }
    if (param_1 - 0x1750c < 0x3e9) {
      return 0x11;
    }
  }
  else if (0x2af1b < param_1) {
    if (param_1 < 0x2b305) {
      return 3;
    }
    if (param_1 - 0x2ec0c < 0x3e9) {
      return 0x13;
    }
  }
  return 0xffff;
}
