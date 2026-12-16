// 功能：GPU 硬件接口仅将范围 1 至 64 的最低频率比例写入 +0x5f0，范围外不改变原值。
// 名称：gckHARDWARE_SetMinFscaleValue
// 地址：0xc057d11c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckHARDWARE_SetMinFscaleValue(int param_1,int param_2)

{
  if (param_2 - 1U < 0x40) {
    *(int *)(param_1 + 0x5f0) = param_2;
  }
  return 0;
}
