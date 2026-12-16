// 功能：删除 partition。
// 名称：delete_partition
// 地址：0xc05263d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void delete_partition(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0x38);
  if (param_2 < *(int *)(iVar1 + 8)) {
    iVar2 = *(int *)(iVar1 + (param_2 + 4) * 4);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar1 + (param_2 + 4) * 4) = 0;
      *(undefined4 *)(iVar1 + 0xc) = 0;
      kobject_put(*(undefined4 *)(iVar2 + 0x160));
      device_del(iVar2 + 0x28);
      percpu_ref_kill_and_confirm(iVar2 + 0x1a4,0);
      return;
    }
  }
  return;
}
