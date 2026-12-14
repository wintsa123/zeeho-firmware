// 功能：功能未能确认。向 0x8020724b 写入字节，向 0x80207262 写入字节，按 s0 是否为零选择路径，调用 0x8005134c。
// 名称：FUN_8005004c
// 地址：0x8005004c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8005004c(void)

{
  byte *pbVar1;

  uRam8020724b = 0;
  uRam80207278 = 0x8020724b;
  pbVar1 = pbRam802018f4;
  do {
    *pbVar1 = *pbVar1 & 0xf8;
    pbVar1 = pbVar1 + 0x28;
  } while (pbRam802018f8 != pbVar1);
  FUN_8005134c();
  uRam80207262 = 0;
  FUN_80051fec();
  FUN_80051364();
  FUN_80054054();
  return;
}
