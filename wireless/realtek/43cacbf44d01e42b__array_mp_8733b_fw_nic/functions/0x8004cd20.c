// 功能：内部函数：作为内部辅助例程执行数据处理；对传入参数执行基本运算并返回结果。
// 名称：FUN_8004cd20
// 地址：0x8004cd20
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004cd20(void)

{
  *pbRam80201ad8 = *pbRam80201ad8 | 0x20;
  *pbRam80201adc = *pbRam80201adc | 8;
  return;
}
