// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004d9b8，根据条件分支处理。
// 名称：FUN_8004da14
// 地址：0x8004da14
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004da14(byte param_1)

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
  if ((bVar1 & bRam80205212) != 0) {
    FUN_8004d9b8();
  }
  return;
}
