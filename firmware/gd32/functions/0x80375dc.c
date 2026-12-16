// 功能：以当前命令登记超时，触发对应 CFCP 信号并按长度记录产测消息字节。
// 名称：FUN_080375dc
// 地址：0x80375dc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080375dc(undefined1 *param_1,uint param_2)

{
  uint uVar1;

  FUN_08036d14(*param_1);
  FUN_0802af30(0x20);
  if (param_2 != 0) {
    uVar1 = 0;
    do {
      FUN_080206f0(3,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
                   ,0x670,"[ATECurMsg]: i = %d, 0x%x",uVar1,param_1[uVar1]);
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < param_2);
  }
  return;
}
