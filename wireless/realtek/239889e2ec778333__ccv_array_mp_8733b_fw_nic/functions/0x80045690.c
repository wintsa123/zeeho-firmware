// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x80204280。
// 名称：FUN_80045690
// 地址：0x80045690
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80045690(void)

{
  (*pcRam80200174)(0x80204280,0,0xe4);
  uRam8020429f = 0;
  uRam8020429c = 1;
  uRam802042e1 = 1;
  uRam802042de = 1;
  uRam80204323 = 2;
  uRam80204320 = 1;
  uRam80204280 = 1;
  return;
}
