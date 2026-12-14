// 功能：功能未能确认。读取 0x80200174 的字，写入 s0+0x1f 指向的字节，经 0x80200174 回调。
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
