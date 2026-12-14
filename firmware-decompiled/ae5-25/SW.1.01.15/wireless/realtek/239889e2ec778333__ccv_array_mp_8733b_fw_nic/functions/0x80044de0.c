// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80040e3c。
// 名称：FUN_80044de0
// 地址：0x80044de0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80044de0(void)

{
  uRam8020406c = 1;
  uRam80204080 = 1;
  FUN_80040e3c(4,0x80044ff1);
  return;
}
