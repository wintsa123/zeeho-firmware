// 功能：在对象的 tnode 树中按 chunkId 查找 tnode：根据 treeDepth 与 chunkId 逐级取 3 位索引下降，越界或树深度不足返回 NULL。
// 名称：yaffs_find_tnode_0
// 地址：0xc04f15a0
// 组件：Linux
// 反编译器：Ghidra 12.2

int yaffs_find_tnode_0(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;

  uVar4 = *(uint *)(param_2 + 0x18);
  bVar6 = 7 < uVar4;
  if (uVar4 < 9) {
    bVar6 = 0xfffffff < param_3;
  }
  if (bVar6) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    uVar2 = param_3 >> 4;
    if (uVar2 != 0) {
      do {
        uVar2 = uVar2 >> 3;
        iVar5 = iVar5 + 1;
      } while (uVar2 != 0);
      if ((int)uVar4 < iVar5) {
        return 0;
      }
    }
    iVar5 = *(int *)(param_2 + 0x1c);
    uVar2 = 0;
    if (iVar5 != 0) {
      uVar2 = uVar4;
    }
    if ((iVar5 != 0 && uVar4 != 0) && -1 < (int)uVar2) {
      iVar3 = uVar4 - 1;
      uVar4 = iVar3 * 3 + 4;
      do {
        uVar2 = uVar4 & 0xff;
        uVar4 = uVar4 - 3;
        iVar5 = *(int *)(iVar5 + (param_3 >> uVar2 & 7) * 4);
        iVar1 = 0;
        if (iVar5 != 0) {
          iVar1 = iVar3;
        }
        bVar6 = iVar3 != 0;
        iVar3 = iVar3 + -1;
      } while ((iVar5 != 0 && bVar6) && -1 < iVar1);
    }
  }
  return iVar5;
}
