// 功能：递归写出 tnode 树到 checkpoint：叶子层写出 tnode 编号并写 tnode 数据（大端时先拷贝到临时缓冲并做端序转换），非叶子层递归处理 8 个孩子项，返回是否全部成功。
// 名称：yaffs2_checkpt_tnode_worker
// 地址：0xc04f83e0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint yaffs2_checkpt_tnode_worker(int param_1,void *param_2,int param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int aiStack_24 [2];

  uVar1 = 1;
  if (param_2 != (void *)0x0) {
    if (param_3 == 0) {
      iVar3 = *(int *)(param_1 + 8);
      aiStack_24[0] = param_4 << 4;
      yaffs_do_endian_u32(iVar3,aiStack_24);
      iVar4 = yaffs2_checkpt_wr(iVar3,aiStack_24,4);
      uVar1 = 0;
      if (iVar4 == 4) {
        if (*(int *)(iVar3 + 0xf0) != 0) {
          mmiocpy(*(void **)(iVar3 + 200),param_2,*(size_t *)(iVar3 + 0xd4));
          param_2 = *(void **)(iVar3 + 200);
          yaffs2_do_endian_tnode(iVar3,param_2);
        }
        iVar4 = yaffs2_checkpt_wr(iVar3,param_2,*(undefined4 *)(iVar3 + 0xd4));
        return (uint)(*(int *)(iVar3 + 0xd4) == iVar4);
      }
    }
    else {
      piVar2 = (int *)((int)param_2 + -4);
      uVar1 = 1;
      iVar4 = 0;
      do {
        piVar2 = piVar2 + 1;
        iVar4 = iVar4 + 1;
        if (*piVar2 != 0) {
          uVar1 = yaffs2_checkpt_tnode_worker(param_1,*piVar2,param_3 + -1);
        }
      } while (uVar1 != 0 && iVar4 < 8);
    }
  }
  return uVar1;
}
