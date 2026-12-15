// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8005134c、FUN_80051fec、FUN_80051364、FUN_80054054，包含循环遍历。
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
