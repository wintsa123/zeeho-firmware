// 功能：回滚 configfs 分离状态：清除 dirent 的 DETACHING 标志位 0x100，并递归处理子目录 dirent。
// 名称：configfs_detach_rollback
// 地址：0xc04cfcd8
// 组件：Linux
// 反编译器：Ghidra 12.2

void configfs_detach_rollback(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = *(int *)(param_1 + 100);
  *(uint *)(iVar1 + 0x24) = *(uint *)(iVar1 + 0x24) & 0xfffffeff;
  for (piVar2 = *(int **)(iVar1 + 0x10); (int *)(iVar1 + 0x10) != piVar2; piVar2 = (int *)*piVar2) {
    if (piVar2[7] << 0x18 < 0) {
      configfs_detach_rollback(piVar2[9]);
    }
  }
  return;
}
