// 功能：/proc/<pid>/net 目录的 getattr：先 generic_fillattr 填基本属性；若目标任务仍在且能取得其 net 命名空间，则用 net->ns.inum 覆盖 stat 的 ino 字段，随后返回 0。
// 名称：proc_tgid_net_getattr
// 地址：0xc04cb93c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_tgid_net_getattr(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_2 + 0x28);
  iVar1 = get_proc_task_net(uVar2);
  generic_fillattr(uVar2,param_3);
  if (iVar1 != 0) {
    *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 8);
  }
  return 0;
}
