// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1228、0x7fdfaeda、0xffff。
// 名称：FUN_80053ea0
// 地址：0x80053ea0
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80053ea0(uint param_1)

{
  param_1 = param_1 & 0xff;
  *(undefined2 *)((param_1 + 0x1228) * 2 + -0x7fdfaeda) = 0xffff;
  *(undefined1 *)((param_1 + 0x1248) * 2 + -0x7fdfaeda) = 0xff;
  *(undefined1 *)(param_1 * 2 + -0x7fdf8a49) = 0xff;
  return;
}
