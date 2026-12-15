// 功能：读取 net_ns_by_pid。
// 名称：get_net_ns_by_pid
// 地址：0xc0621f88
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 get_net_ns_by_pid(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = find_task_by_vpid();
  if (iVar1 == 0) {
    return 0xfffffffd;
  }
  uVar2 = 0xfffffffd;
  if (*(int *)(iVar1 + 0x334) != 0) {
    uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x334) + 0x14);
  }
  return uVar2;
}
