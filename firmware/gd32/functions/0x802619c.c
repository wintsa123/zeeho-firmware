// 功能：车型配置变化时写入对应位域并登记持久化更新。
// 名称：FUN_0802619c
// 地址：0x802619c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802619c(uint param_1)

{
  undefined4 uVar1;

  if (param_1 == DAT_20005586 >> 4) {
    return 1;
  }
  DAT_20005586 = DAT_20005586 & 0xf | (byte)((param_1 & 0xf) << 4);
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xbc7,"VehicleType:%d",param_1 & 0xf);
  FUN_080240ac(4,3,1);
  uVar1 = FUN_0802597c();
  return uVar1;
}
