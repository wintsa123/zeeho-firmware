// 功能：GPU 硬件接口读取设备对象 +0x94 的电源管理状态。
// 名称：gckHARDWARE_QueryPowerManagementState
// 地址：0xc057cfc4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckHARDWARE_QueryPowerManagementState(int param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x94);
  return 0;
}
