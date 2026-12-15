// 功能：为指定虚拟控制台创建设备节点，调用 device_create 生成 vcs%u 与 vcsa%u 两个设备。
// 名称：vcs_make_sysfs
// 地址：0xc055bf80
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vcs_make_sysfs(int param_1)

{
  uint uVar1;

  uVar1 = param_1 + 1;
  device_create(_DAT_c0848320,0,uVar1 | 0x700000,0,"vcs%u",uVar1);
  device_create(_DAT_c0848320,0,param_1 + 0x81U | 0x700000,0,"vcsa%u",uVar1);
  return;
}
