// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80043cc0。
// 名称：FUN_80043e64
// 地址：0x80043e64
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80043e64(void)

{
  bRam80206ea7 = bRam80206ea7 & 0xfe;
  FUN_80043cc0(0,bRam802051dd >> 5);
  return;
}
