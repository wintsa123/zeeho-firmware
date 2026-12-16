// 功能：inode_newsize_ok 的慢路径：检查新大小是否超过 RLIMIT_FSIZE（超限向当前进程发送 SIGXFSZ 并返回 -EFBIG）以及 sb->s_maxbytes，返回 -EFBIG/0。
// 名称：inode_newsize_ok.part.0
// 地址：0xc04a3cdc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inode_newsize_ok_part_0(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  int iStack_10;

  iVar2 = *(int *)(((uint)&iStack_10 & 0xffffe000) + 0xc);
  uVar3 = *(uint *)(*(int *)(iVar2 + 0x338) + 0x1e8);
  if ((uVar3 != 0xffffffff) &&
     ((int)(-(uint)(uVar3 < param_3) - param_4) < 0 !=
      (SBORROW4(0,param_4) != SBORROW4(-param_4,(uint)(uVar3 < param_3))))) {
    iStack_10 = param_4;
    send_sig(0x19,iVar2,0);
    return 0xffffffe5;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x1c);
  bVar4 = *(uint *)(*(int *)(param_1 + 0x1c) + 0x18) < param_3;
  if ((int)((iVar2 - param_4) - (uint)bVar4) < 0 ==
      (SBORROW4(iVar2,param_4) != SBORROW4(iVar2 - param_4,(uint)bVar4))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffe5;
  }
  return uVar1;
}
