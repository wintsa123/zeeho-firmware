// 功能：为挂载子树建立独立命名空间上下文：create_mnt_ns 创建新 mnt_namespace，vfs_path_lookup 查找目标路径，随后释放临时命名空间；查找成功时对结果路径的 mount 取引用并加写锁，返回 0
// 名称：mount_subtree
// 地址：0xc04a7b6c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint mount_subtree(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iStack_18;
  uint uStack_14;

  uVar2 = create_mnt_ns();
  if (uVar2 < 0xfffff001) {
    uVar3 = vfs_path_lookup(*param_1,param_1,param_2,5,&iStack_18);
    put_mnt_ns(uVar2);
    uVar2 = uVar3;
    if (uVar3 == 0) {
      iVar5 = *(int *)(iStack_18 + 4);
      piVar4 = (int *)(iVar5 + 0x54);
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      if (iStack_18 != 0) {
        if (*(int *)(iStack_18 + 0x8c) != 0) {
          *(undefined4 *)(iStack_18 + 0x8c) = 0;
        }
        mntput_no_expire(iStack_18 + -0x10);
      }
      down_write(iVar5 + 0x44);
      uVar2 = uStack_14;
    }
  }
  return uVar2;
}
