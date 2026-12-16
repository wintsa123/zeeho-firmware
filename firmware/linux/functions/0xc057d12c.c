// 功能：GPU 硬件接口将关电超时保存到设备对象 +0xc8。
// 名称：gckHARDWARE_SetPowerOffTimeout
// 地址：0xc057d12c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckHARDWARE_SetPowerOffTimeout(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 200) = param_2;
  return 0;
}
