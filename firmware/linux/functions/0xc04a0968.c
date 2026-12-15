// 功能：__dentry_path 的内部实现：从 dentry 沿 d_parent 向上，用 prepend_name 把名字拼入给定缓冲，遇到根或缓冲不足时停止；返回路径起始指针。
// 名称：__dentry_path.part.0
// 地址：0xc04a0968
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __dentry_path_part_0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  bool bVar8;
  int iStack_34;
  undefined1 *puStack_30;
  int aiStack_2c [2];

  iVar5 = 0;
  puVar6 = (undefined1 *)(param_2 + param_3 + -1);
  iVar1 = 0;
  puVar3 = puVar6 + -1;
  do {
    *puVar6 = 0;
    puVar6[-1] = 0x2f;
    puVar4 = puVar3;
    if (iVar5 == 0) {
      do {
      } while (_DAT_c0843844 << 0x1f < 0);
      iVar7 = *(int *)(param_1 + 0x10);
      if (param_1 != iVar7) {
        iStack_34 = 0;
        iVar5 = _DAT_c0843844;
        goto LAB_c04a09bc;
      }
      iVar7 = _DAT_c0843844;
    }
    else {
      iVar7 = *(int *)(param_1 + 0x10);
      if (param_1 == iVar7) break;
      iStack_34 = iVar5;
LAB_c04a09bc:
      iVar2 = param_1;
      puStack_30 = puVar6;
      aiStack_2c[0] = param_3 + -1;
      do {
        HintPreloadData(iVar7);
        iVar1 = prepend_name(&puStack_30,aiStack_2c,iVar2 + 0x18);
        if (iVar1 != 0) break;
        bVar8 = *(int *)(iVar7 + 0x10) != iVar7;
        iVar2 = iVar7;
        puVar4 = puStack_30;
        iVar7 = *(int *)(iVar7 + 0x10);
      } while (bVar8);
      iVar7 = iVar5;
      if (iStack_34 != 0) break;
    }
    iVar5 = 1;
  } while (iVar7 != _DAT_c0843844);
  if (iVar1 != 0) {
    puVar4 = (undefined1 *)0xffffffdc;
  }
  return puVar4;
}
