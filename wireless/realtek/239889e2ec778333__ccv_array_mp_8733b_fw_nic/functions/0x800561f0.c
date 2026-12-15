// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理。
// 名称：FUN_800561f0
// 地址：0x800561f0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800561f0(void)

{
  *pbRam80201a0c = *pbRam80201a0c & 0xfc;
  *puRam80201a10 = 0xd;
  if (iRam802046d0 != 0) {
    *piRam80201a08 = iRam802046d0;
    iRam802046d0 = 0;
  }
  return;
}
