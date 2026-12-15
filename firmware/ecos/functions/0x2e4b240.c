// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x400、0x2ee00、0x401，返回处理结果。
// 名称：FUN_ram_02e4b240
// 地址：0x2e4b240
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4b240(uint param_1)

{
  if (param_1 == 0x400) {
    return 0x2ee00;
  }
  if (param_1 < 0x401) {
    if (param_1 != 4) {
      if (param_1 < 5) {
        if (param_1 == 1) {
          return 32000;
        }
        if (param_1 == 2) {
          return 0xac44;
        }
      }
      else {
        if (param_1 == 0x40) {
          return 96000;
        }
        if (param_1 == 0x200) {
          return 0x2b110;
        }
        if (param_1 == 0x20) {
          return 0x15888;
        }
      }
    }
  }
  else {
    if (param_1 == 0x5000) {
      return 8000;
    }
    if (param_1 < 0x5001) {
      if (param_1 == 0x2000) {
        return 0x5622;
      }
      if (param_1 == 0x4000) {
        return 24000;
      }
      if (param_1 == 0x1000) {
        return 16000;
      }
    }
    else {
      if (param_1 == 0x7000) {
        return 12000;
      }
      if (param_1 == 0x8000) {
        return 6000;
      }
      if (param_1 == 0x6000) {
        return 0x2b11;
      }
    }
  }
  return 48000;
}
