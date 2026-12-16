// 功能：把设备的 devices_kset 链表节点移动到全局设备链表末尾，保证卸载顺序。
// 名称：devices_kset_move_last
// 地址：0xc0583c7c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void devices_kset_move_last(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar1 = _DAT_c0849794;
  if (_DAT_c0849794 == 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0xc);
  piVar2 = *(int **)(param_1 + 0x10);
  *(int **)(iVar3 + 4) = piVar2;
  *piVar2 = iVar3;
  piVar2 = *(int **)(iVar1 + 4);
  *(int *)(iVar1 + 4) = param_1 + 0xc;
  *(int *)(param_1 + 0xc) = iVar1;
  *(int **)(param_1 + 0x10) = piVar2;
  *piVar2 = param_1 + 0xc;
  return;
}
