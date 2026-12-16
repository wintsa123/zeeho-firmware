// 功能：内部函数：作为内部辅助例程执行数据处理；对传入参数执行基本运算并返回结果。
// 名称：FUN_80056888
// 地址：0x80056888
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80056888(byte *param_1)

{
  bRam8020520e = bRam8020520e & 0xfc | *param_1 & 1 | (*param_1 >> 1 & 1) << 1;
  return;
}
