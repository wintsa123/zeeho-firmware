// 功能：释放 component master：从全局链表摘除并清空各组件的 master 反向指针、释放匹配项。
// 名称：free_master
// 地址：0xc0582554
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_master(int *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  iVar2 = *param_1;
  piVar3 = (int *)param_1[1];
  iVar5 = param_1[5];
  *(int **)(iVar2 + 4) = piVar3;
  *piVar3 = iVar2;
  *param_1 = 0x100;
  param_1[1] = 0x200;
  if ((iVar5 != 0) && (uVar6 = *(uint *)(iVar5 + 4), uVar6 != 0)) {
    iVar2 = 0;
    uVar1 = 0;
    do {
      uVar1 = uVar1 + 1;
      iVar4 = *(int *)(iVar5 + 8) + iVar2;
      iVar2 = iVar2 + 0x14;
      iVar4 = *(int *)(iVar4 + 0xc);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 8) = 0;
        uVar6 = *(uint *)(iVar5 + 4);
      }
    } while (uVar1 < uVar6);
  }
  kfree();
  return;
}
