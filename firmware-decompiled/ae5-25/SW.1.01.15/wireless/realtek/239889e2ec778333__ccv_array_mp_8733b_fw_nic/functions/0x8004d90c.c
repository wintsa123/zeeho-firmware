// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004d75c，根据条件分支处理。
// 名称：FUN_8004d90c
// 地址：0x8004d90c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004d90c(byte param_1)

{
  undefined1 uVar1;

  if (param_1 == 0x20) {
    *puRam80201824 = *puRam80201824 | uRam802017f0;
    uVar1 = uRam802051c5;
  }
  else if (param_1 < 0x21) {
    if (param_1 == 0) {
      *puRam80201824 = *puRam80201824 | uRam802017f0;
      uVar1 = uRam802051c3;
    }
    else {
      if (param_1 != 0x10) {
        return;
      }
      *puRam80201824 = *puRam80201824 | uRam802014fc;
      uVar1 = uRam802051c4;
    }
  }
  else if (param_1 == 0x30) {
    *puRam80201824 = *puRam80201824 | uRam802014fc;
    uVar1 = uRam802051c6;
  }
  else {
    if (param_1 != 0x40) {
      return;
    }
    *puRam80201824 = *puRam80201824 | uRam802017f0;
    uVar1 = uRam802051c7;
  }
  FUN_8004d75c(uVar1);
  return;
}
