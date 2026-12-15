// 功能：把模块参数数组批量保存到 galcore 的全局配置变量，供 probe 和 HAL 读取。
// 名称：_UpdateModuleParam
// 地址：0xc0570470
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _UpdateModuleParam(undefined4 *param_1)

{
  DAT_c0821238 = *param_1;
  DAT_c082123c = param_1[1];
  DAT_c0821240 = param_1[2];
  DAT_c0821244 = param_1[3];
  DAT_c0821248 = param_1[5];
  DAT_c082124c = param_1[9];
  DAT_c0821250 = param_1[0xd];
  DAT_c0821254 = param_1[0xe];
  DAT_c0821258 = param_1[0x11];
  DAT_c082125c = param_1[0x13];
  _DAT_c0849724 = param_1[4];
  _DAT_c0849728 = param_1[10];
  _DAT_c084972c = param_1[0xc];
  _DAT_c0849730 = param_1[0xf];
  _DAT_c0849734 = param_1[0x10];
  _DAT_c0849738 = param_1[0x12];
  DAT_c0821260 = param_1[0x18];
  _DAT_c084973c = param_1[0x14];
  _DAT_c0849740 = param_1[0x15];
  _DAT_c0849744 = param_1[0x16];
  _DAT_c0849748 = param_1[0x17];
  _DAT_c084974c = param_1[0xb];
  _DAT_c0849750 = param_1[0x19];
  _DAT_c0849754 = param_1[0x1a];
  return;
}
