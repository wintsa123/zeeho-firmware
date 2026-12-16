// 功能：在关 BH 保护下遍历邻居表所有哈希桶，对每个邻居调用回调函数，用于跨表处理邻居项。
// 名称：neigh_for_each
// 地址：0xc062ed10
// 组件：Linux
// 反编译器：Ghidra 12.2

void neigh_for_each(int param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uStack_20;

  *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) + 0x200;
  piVar5 = *(int **)(param_1 + 0x110);
  uVar2 = piVar5[1];
  iVar1 = 1 << (uVar2 & 0xff);
  uStack_20 = param_4;
  if (0 < iVar1) {
    iVar4 = 0;
    do {
      piVar3 = *(int **)(*piVar5 + iVar4 * 4);
      if (piVar3 != (int *)0x0) {
        do {
          (*param_2)(piVar3,param_3);
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
        uVar2 = piVar5[1];
      }
      iVar4 = iVar4 + 1;
      iVar1 = 1 << (uVar2 & 0xff);
    } while (iVar4 < iVar1);
  }
  __local_bh_enable_ip(0xc062ed64,0x200,iVar1,uStack_20);
  return;
}
