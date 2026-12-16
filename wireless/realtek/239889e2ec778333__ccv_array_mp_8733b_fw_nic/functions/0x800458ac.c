// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80045624。
// 名称：FUN_800458ac
// 地址：0x800458ac
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800458ac(void)

{
  cRam80204281 = cRam80204281 + '\x01';
  (*pcRam80200178)(0x80204284,0x80206bc0,0x18);
  FUN_80045624(uRam80204286);
  return;
}
