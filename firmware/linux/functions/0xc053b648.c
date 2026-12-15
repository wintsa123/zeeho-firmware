// 功能：初始化基于 pipe_inode_info 的 iov_iter：绑定 pipe 指针、起始页偏移与长度，设置零拷贝/页迭代类型。
// 名称：iov_iter_pipe
// 地址：0xc053b648
// 组件：Linux
// 反编译器：Ghidra 12.2

void iov_iter_pipe(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r3;
  undefined4 *unaff_r4;
  int unaff_r5;
  int iVar4;

  if (param_2 == 8) {
    unaff_r4 = param_1;
    unaff_r5 = param_3;
    if (*(int *)(param_3 + 0x14) != *(int *)(param_3 + 0x1c)) goto LAB_c053b65c;
  }
  else {
    iov_iter_pipe_part_0();
    param_4 = extraout_r3;
  }
  warn_slowpath_null("lib/iov_iter.c",0x34e);
LAB_c053b65c:
  unaff_r4[3] = unaff_r5;
  *unaff_r4 = 8;
  iVar4 = *(int *)(unaff_r5 + 0x14);
  iVar2 = *(int *)(unaff_r5 + 0x18);
  iVar1 = *(int *)(unaff_r5 + 0x1c);
  unaff_r4[2] = param_4;
  unaff_r4[1] = 0;
  uVar3 = iVar1 - 1U & iVar2 + iVar4;
  unaff_r4[4] = uVar3;
  unaff_r4[5] = uVar3;
  return;
}
