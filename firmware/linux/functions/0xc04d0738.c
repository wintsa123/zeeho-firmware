// 功能：分离 config_group 的全部子组：遍历子组链表递归 configfs_detach_group，删除对应 dirent 并 dput。
// 名称：detach_groups
// 地址：0xc04d0738
// 组件：Linux
// 反编译器：Ghidra 12.2

void detach_groups(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x30);
  if (iVar5 == 0) {
    return;
  }
  lockref_get(iVar5 + 0x54);
  piVar1 = (int *)(*(int *)(iVar5 + 100) + 0x10);
  piVar3 = (int *)*piVar1;
  piVar2 = (int *)*piVar3;
  while (piVar1 != piVar3) {
    if ((piVar3[6] != 0) && (piVar3[7] << 0x18 < 0)) {
      puVar4 = (uint *)piVar3[9];
      down_write(puVar4[10] + 100);
      configfs_detach_group(piVar3[6]);
      *(uint *)(puVar4[10] + 0xc) = *(uint *)(puVar4[10] + 0xc) | 0x10;
      *puVar4 = *puVar4 | 0x100;
      up_write(puVar4[10] + 100);
      d_delete(puVar4);
      dput(puVar4);
    }
    piVar3 = piVar2;
    piVar2 = (int *)*piVar2;
  }
  dput(iVar5);
  return;
}
