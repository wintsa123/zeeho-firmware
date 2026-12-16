// 功能：注销用户命名空间 sysctl：调用 unregister_sysctl_table 卸下表，retire_sysctl_set 延迟回收并 kfree 内存。
// 名称：retire_userns_sysctls
// 地址：0xc0432100
// 组件：Linux
// 反编译器：Ghidra 12.2

void retire_userns_sysctls(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x128) + 0x14);
  unregister_sysctl_table();
  retire_sysctl_set(param_1 + 0xf4);
  kfree(uVar1,extraout_r1,extraout_r2,param_4);
  return;
}
