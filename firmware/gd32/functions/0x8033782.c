// 功能：按键诊断事件查找失败时记录无效编号并返回 0，和 0x803376c 共享错误处理段。
// 名称：FUN_08033782
// 地址：0x8033782
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08033782(void)

{
  undefined4 in_r3;

  FUN_080206f0(2,"KEY",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/key/key.c"
               ,0x1db,"lookupDemEventID() invalid pram %d",in_r3);
  return 0;
}
