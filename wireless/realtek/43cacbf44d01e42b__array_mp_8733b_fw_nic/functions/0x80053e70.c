// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1228、0x7fdfaeda、0x1248。
// 名称：FUN_80053e70
// 地址：0x80053e70
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80053e70(uint param_1,undefined2 param_2,undefined1 param_3,undefined1 param_4)

{
  param_1 = param_1 & 0xff;
  *(undefined2 *)((param_1 + 0x1228) * 2 + -0x7fdfaeda) = param_2;
  *(undefined1 *)((param_1 + 0x1248) * 2 + -0x7fdfaeda) = param_3;
  *(undefined1 *)(param_1 * 2 + -0x7fdf8a49) = param_4;
  return;
}
