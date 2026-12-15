// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8005132c、FUN_80051fcc、FUN_80051344、FUN_80054034，包含循环遍历。
// 名称：FUN_8005002c
// 地址：0x8005002c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8005002c(void)

{
  byte *pbVar1;

  uRam80207233 = 0;
  uRam80207260 = 0x80207233;
  pbVar1 = pbRam802018ec;
  do {
    *pbVar1 = *pbVar1 & 0xf8;
    pbVar1 = pbVar1 + 0x28;
  } while (pbRam802018f0 != pbVar1);
  FUN_8005132c();
  uRam8020724a = 0;
  FUN_80051fcc();
  FUN_80051344();
  FUN_80054034();
  return;
}
