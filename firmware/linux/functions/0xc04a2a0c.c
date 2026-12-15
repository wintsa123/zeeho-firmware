// 功能：判断写文件时是否要清除 suid/sgid：inode mode 含 S_ISUID/S_ISGID 且任务无 CAP_FSETID 时返回 kill 掩码，否则返回 0。
// 名称：should_remove_suid
// 地址：0xc04a2a0c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 should_remove_suid(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar2 = (uint)**(ushort **)(param_1 + 0x28);
  if ((int)(uVar2 << 0x14) < 0) {
    if ((uVar2 & 0x408) == 0x408) {
      uVar3 = 0x1800;
    }
    else {
      uVar3 = 0x800;
    }
  }
  else {
    if ((uVar2 & 0x408) != 0x408) {
      return 0;
    }
    uVar3 = 0x1000;
  }
  iVar1 = capable(4);
  if ((iVar1 == 0) && ((uVar2 & 0xf000) == 0x8000)) {
    return uVar3;
  }
  return 0;
}
