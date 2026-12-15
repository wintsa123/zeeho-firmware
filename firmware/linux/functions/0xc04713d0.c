// 功能：创建 shmem 节点：按 mode 分配 inode、设置 ACL 并实例化 dentry，更新父目录时间。
// 名称：shmem_mknod
// 地址：0xc04713d0
// 组件：Linux
// 反编译器：Ghidra 12.2

int shmem_mknod(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar1 = shmem_get_inode(*(undefined4 *)(param_1 + 0x1c),param_1,param_3,param_4,0x200000);
  if (iVar1 == 0) {
    iVar1 = -0x1c;
  }
  else {
    iVar2 = simple_acl_create(param_1,iVar1);
    if (iVar2 != 0) {
      iput(iVar1);
      return iVar2;
    }
    uVar3 = *(uint *)(param_1 + 0x30);
    *(uint *)(param_1 + 0x30) = uVar3 + 0x14;
    *(uint *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + (uint)(0xffffffeb < uVar3);
    current_time(&uStack_20,param_1);
    *(undefined4 *)(param_1 + 0x40) = uStack_20;
    *(undefined4 *)(param_1 + 0x44) = uStack_1c;
    *(undefined4 *)(param_1 + 0x48) = uStack_20;
    *(undefined4 *)(param_1 + 0x4c) = uStack_1c;
    d_instantiate(param_2,iVar1);
    iVar1 = 0;
    if (param_2 != 0) {
      lockref_get(param_2 + 0x54);
    }
  }
  return iVar1;
}
