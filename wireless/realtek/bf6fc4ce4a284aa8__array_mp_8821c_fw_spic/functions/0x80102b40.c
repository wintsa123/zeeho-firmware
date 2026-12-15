// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x80032b40、0x1400、0xc00。
// 名称：FUN_80102b40
// 地址：0x80102b40
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80032b40。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80102b40(uint param_1)

{
  if (param_1 == 0) {
    uRam802088e0 = 100;
  }
  else {
    uRam802088e0 = param_1;
  }
  if (uRam802088e0 == 0x28) {
    uRam802088e4 = 5;
    uRam802088e8 = 0x1400;
  }
  else if (uRam802088e0 < 0x29) {
    if (uRam802088e0 == 0x14) {
      uRam802088e4 = 3;
      uRam802088e8 = 0xc00;
    }
    else if (uRam802088e0 == 0x19) {
      uRam802088e4 = 9;
      uRam802088e8 = 0x2400;
    }
    else {
      if (uRam802088e0 != 10) {
        return;
      }
      uRam802088e4 = 2;
      uRam802088e8 = 0x800;
    }
  }
  else if (uRam802088e0 == 0x50) {
    uRam802088e4 = 10;
    uRam802088e8 = 0x2800;
  }
  else if (uRam802088e0 < 0x51) {
    if (uRam802088e0 != 0x32) {
      return;
    }
    uRam802088e4 = 0x11;
    uRam802088e8 = 0x4400;
  }
  else if (uRam802088e0 == 100) {
    uRam802088e4 = 0x22;
    uRam802088e8 = 0x8800;
  }
  else {
    if (uRam802088e0 != 200) {
      return;
    }
    uRam802088e4 = 0x43;
    uRam802088e8 = uRam800372f8;
  }
  return;
}
