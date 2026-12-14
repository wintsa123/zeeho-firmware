// 功能：功能未能确认。向 0x802083a4 写入字，向 0x802083ac 写入字，比较 v0 与 40。
// 名称：FUN_80105300
// 地址：0x80105300
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80035300。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80105300(uint param_1)

{
  if (param_1 == 0) {
    uRam802083a4 = 100;
  }
  else {
    uRam802083a4 = param_1;
  }
  if (uRam802083a4 == 0x28) {
    uRam802083a8 = 5;
    uRam802083ac = 0x1400;
  }
  else if (uRam802083a4 < 0x29) {
    if (uRam802083a4 == 0x14) {
      uRam802083a8 = 3;
      uRam802083ac = 0xc00;
    }
    else if (uRam802083a4 == 0x19) {
      uRam802083a8 = 9;
      uRam802083ac = 0x2400;
    }
    else {
      if (uRam802083a4 != 10) {
        return;
      }
      uRam802083a8 = 2;
      uRam802083ac = 0x800;
    }
  }
  else if (uRam802083a4 == 0x50) {
    uRam802083a8 = 10;
    uRam802083ac = 0x2800;
  }
  else if (uRam802083a4 < 0x51) {
    if (uRam802083a4 != 0x32) {
      return;
    }
    uRam802083a8 = 0x11;
    uRam802083ac = 0x4400;
  }
  else if (uRam802083a4 == 100) {
    uRam802083a8 = 0x22;
    uRam802083ac = 0x8800;
  }
  else {
    if (uRam802083a4 != 200) {
      return;
    }
    uRam802083a8 = 0x43;
    uRam802083ac = uRam8003e494;
  }
  return;
}
