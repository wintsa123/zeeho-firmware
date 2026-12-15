// 功能：复位发送报告并更新相应的统计状态。
// 名称：FUN_80051600
// 地址：0x80051600
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80051600(uint param_1)

{
  param_1 = param_1 & 0xff;
  if ((uRam80207228 & 1) != 0) {
    FUN_8005062c(0x80201f9c);
  }
  *(undefined2 *)((param_1 + 0x1518) * 2 + -0x7fdfaee0) = 0;
  *(undefined2 *)((param_1 + 0x1528) * 2 + -0x7fdfaee0) = 0;
  *(undefined2 *)((param_1 + 0x1508) * 2 + -0x7fdfaee0) = 0;
  *(undefined2 *)((param_1 + 0x14f8) * 2 + -0x7fdfaee0) = 0;
  *(undefined1 *)(param_1 + 0x80207b90) = 0;
  *(undefined1 *)(param_1 + 0x80207ba0) = 0;
  return;
}
