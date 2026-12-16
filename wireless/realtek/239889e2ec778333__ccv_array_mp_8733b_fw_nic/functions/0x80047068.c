// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理。
// 名称：FUN_80047068
// 地址：0x80047068
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80047068(char param_1)

{
  if (param_1 == '\x01') {
    *pbRam80201a0c = *pbRam80201a0c | 3;
    return;
  }
  if (param_1 == '\0') {
    *pbRam80201a0c = *pbRam80201a0c & 0xfc;
  }
  return;
}
