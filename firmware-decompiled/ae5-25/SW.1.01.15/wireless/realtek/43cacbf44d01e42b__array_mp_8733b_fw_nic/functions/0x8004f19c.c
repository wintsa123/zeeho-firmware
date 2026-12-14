// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x7fdf95d4、0xffffffff。
// 名称：FUN_8004f19c
// 地址：0x8004f19c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004f19c(int param_1,int param_2,uint param_3)

{
  (*pcRam802004b0)(*(undefined2 *)(param_1 * 4 + -0x7fdf95d4),0xffffffff,
                   uRam802015e4 & (uRam802015d8 & param_3 | param_2 << 0x14));
  return;
}
