// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xc80。
// 名称：FUN_8004ceb8
// 地址：0x8004ceb8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004ceb8(void)

{
  uRam80205168 = 0x80;
  if (cRam80206638 == '\x01') {
    uRam80205168 = 0xc80;
  }
  *puRam80201484 = uRam80205168;
  return;
}
