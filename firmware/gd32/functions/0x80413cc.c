// 功能：检查震动灵敏度输入是否为 1 至 4，转换为零基值后调用 0x80413b0。
// 名称：FUN_080413cc
// 地址：0x80413cc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080413cc(int param_1)

{
  uint uVar1;

  uVar1 = param_1 - 1U & 0xff;
  if (uVar1 < 4) {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x1fa6,"save ShckSnvtySet1=%d",param_1);
    FUN_080413b0(uVar1);
  }
  return;
}
