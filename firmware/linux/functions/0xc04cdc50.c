// 功能：kernfs vma fault 回调：从 vma 关联的 open_file 取 vm_ops；无 vm_ops 或 kernfs_get_active 失败返回 VM_FAULT_SIGBUS(2)；若 vm_ops->fault 存在则调用它并返回 fault 结果，否则同样返回 2；处理完释放节点 active 引用。
// 名称：kernfs_vma_fault
// 地址：0xc04cdc50
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_vma_fault(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  puVar3 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 0x50) + 0x78) + 0x48);
  if ((puVar3[0xf] == 0) || (iVar1 = kernfs_get_active(*puVar3), iVar1 == 0)) {
    return 2;
  }
  if (*(code **)(puVar3[0xf] + 0x10) == (code *)0x0) {
    uVar2 = 2;
  }
  else {
    uVar2 = (**(code **)(puVar3[0xf] + 0x10))(param_1,param_2);
  }
  kernfs_put_active(*puVar3);
  return uVar2;
}
