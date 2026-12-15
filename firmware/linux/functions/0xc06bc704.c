// 功能：为网络设备注册SNMP6统计：检查已有注册后分配ipv6_devstat并挂载。
// 名称：snmp6_register_dev
// 地址：0xc06bc704
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06bc71e) */
/* WARNING: Removing unreachable block (ram,0xc06bc748) */
/* WARNING: Removing unreachable block (ram,0xc06bc72c) */

undefined4 snmp6_register_dev(int *param_1)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
    return 0xffffffea;
  }
  if (*param_1 == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    uVar1 = 0xfffffffe;
  }
  return uVar1;
}
