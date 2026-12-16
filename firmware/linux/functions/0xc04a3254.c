// 功能：按 (sb, ino) 查找 inode：find_inode_fast 快查，命中正在 I_NEW 的 inode 时等待其初始化完成后重查，找不到或失败返回 NULL。
// 名称：ilookup
// 地址：0xc04a3254
// 组件：Linux
// 反编译器：Ghidra 12.2

int ilookup(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = DAT_c08009c4;
  while( true ) {
    iVar2 = find_inode_fast(param_1,uVar1,param_2);
    if (iVar2 == 0) {
      return 0;
    }
    if ((*(uint *)(iVar2 + 0x60) & 8) != 0) {
      out_of_line_wait_on_bit(iVar2 + 0x60,3,0xc06cd4e1,2);
    }
    if (*(int *)(iVar2 + 0x7c) != 0) break;
    iput(iVar2);
  }
  return iVar2;
}
