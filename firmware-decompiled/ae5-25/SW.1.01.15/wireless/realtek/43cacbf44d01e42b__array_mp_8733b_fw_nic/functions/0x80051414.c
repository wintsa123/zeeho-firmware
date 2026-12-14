// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1570、0x7fdfaee0、0x15a0。
// 名称：FUN_80051414
// 地址：0x80051414
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80051414(uint param_1)

{
  param_1 = param_1 & 0xff;
  *(undefined2 *)((param_1 + 0x1570) * 2 + -0x7fdfaee0) = 0;
  *(undefined2 *)((param_1 + 0x15a0) * 2 + -0x7fdfaee0) = 0;
  *(undefined2 *)((param_1 + 0x1580) * 2 + -0x7fdfaee0) = 0;
  *(undefined2 *)((param_1 + 0x1590) * 2 + -0x7fdfaee0) = 0;
  *(byte *)(param_1 * 0x30 + -0x7fdf89e1) = *(byte *)(param_1 * 0x30 + -0x7fdf89e1) & 0xe0;
  return;
}
