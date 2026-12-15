// 功能：kernfs vma access 回调：从 vma->vm_file->private_data 取 open_file 及其 vm_ops；若未设置 vm_ops 或 kernfs_get_active 失败返回 -EINVAL(-22)；存在 vm_ops->access 时转调并返回其结果，最后 kernfs_put_active 释放节点引用。
// 名称：kernfs_vma_access
// 地址：0xc04cdbf8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
kernfs_vma_access(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  puVar3 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 0x50) + 0x78) + 0x48);
  if ((puVar3[0xf] == 0) || (iVar1 = kernfs_get_active(*puVar3), iVar1 == 0)) {
    uVar2 = 0xffffffea;
  }
  else {
    if (*(code **)(puVar3[0xf] + 0x24) == (code *)0x0) {
      uVar2 = 0xffffffea;
    }
    else {
      uVar2 = (**(code **)(puVar3[0xf] + 0x24))(param_1,param_2,param_3,param_4,param_5);
    }
    kernfs_put_active(*puVar3);
  }
  return uVar2;
}
