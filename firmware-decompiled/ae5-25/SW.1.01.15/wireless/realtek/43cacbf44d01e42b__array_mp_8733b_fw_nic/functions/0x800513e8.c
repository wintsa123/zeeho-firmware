// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1548、0x7fdfaee0、0x1558。
// 名称：FUN_800513e8
// 地址：0x800513e8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800513e8(uint param_1)

{
  param_1 = param_1 & 0xff;
  *(undefined2 *)((param_1 + 0x1548) * 2 + -0x7fdfaee0) = 0;
  *(undefined2 *)((param_1 + 0x1558) * 2 + -0x7fdfaee0) = 0;
  *(undefined1 *)(param_1 + 0x80207bf0) = 0;
  return;
}
