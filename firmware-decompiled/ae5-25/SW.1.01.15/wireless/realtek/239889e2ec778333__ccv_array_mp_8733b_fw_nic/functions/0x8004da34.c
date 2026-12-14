// 功能：功能未能确认。读取 0x8020522a 的字节，比较 a0 与 32，调用 0x8004d9d8。
// 名称：FUN_8004da34
// 地址：0x8004da34
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004da34(byte param_1)

{
  byte bVar1;

  if (param_1 == 0x20) {
    bVar1 = 8;
  }
  else if (param_1 < 0x21) {
    if (param_1 == 0) {
      bVar1 = 2;
    }
    else {
      if (param_1 != 0x10) {
        return;
      }
      bVar1 = 4;
    }
  }
  else if (param_1 == 0x30) {
    bVar1 = 0x10;
  }
  else {
    if (param_1 != 0x40) {
      return;
    }
    bVar1 = 0x20;
  }
  if ((bVar1 & bRam8020522a) != 0) {
    FUN_8004d9d8();
  }
  return;
}
