// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理。
// 名称：FUN_80057fe4
// 地址：0x80057fe4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80057fe4(void)

{
  if ((*pbRam80201480 & 1) != 0) {
    *pbRam80201480 = *pbRam80201480 | 1;
  }
  *pbRam80201480 = *pbRam80201480 | 2;
  return;
}
