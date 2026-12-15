// 功能：检查 inode 新大小是否合法：包装 inode_newsize_ok_part_0，比较 offset+length 与 sb->s_maxbytes 及进程文件大小限制。
// 名称：inode_newsize_ok
// 地址：0xc04a3d28
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inode_newsize_ok(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;

  iVar2 = *(int *)(param_1 + 0x34);
  bVar3 = *(uint *)(param_1 + 0x30) < param_3;
  if ((int)((iVar2 - param_4) - (uint)bVar3) < 0 !=
      (SBORROW4(iVar2,param_4) != SBORROW4(iVar2 - param_4,(uint)bVar3))) {
    uVar1 = inode_newsize_ok_part_0();
    return uVar1;
  }
  if ((*(uint *)(param_1 + 0xc) & 0x100) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffe6;
  }
  return uVar1;
}
