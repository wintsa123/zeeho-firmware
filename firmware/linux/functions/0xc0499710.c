// 功能：把符号链接目标写入 inode 页缓存：pagecache_write_begin 准备页、拷贝链接字符串、pagecache_write_end 提交，设置 inode 大小与 S_IFLNK 模式并 __mark_inode_dirty。
// 名称：__page_symlink
// 地址：0xc0499710
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __page_symlink(int param_1,void *param_2,int param_3,int param_4)

{
  int iVar1;
  size_t __n;
  undefined4 uVar2;
  undefined4 uVar3;
  int iStack_30;
  undefined4 auStack_2c [2];

  uVar2 = *(undefined4 *)(param_1 + 0x20);
  __n = param_3 - 1;
  if (param_4 == 0) {
    uVar3 = 1;
  }
  else {
    uVar3 = 5;
  }
  while( true ) {
    iVar1 = pagecache_write_begin(0,uVar2,0,0,__n,uVar3,&iStack_30,auStack_2c);
    if (iVar1 != 0) {
      return iVar1;
    }
    mmiocpy((void *)((iStack_30 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000),param_2,__n);
    iVar1 = pagecache_write_end(0,uVar2,0,0,__n,__n,iStack_30,auStack_2c[0]);
    if (iVar1 < 0) break;
    if ((int)__n <= iVar1) {
      __mark_inode_dirty(param_1,7);
      return 0;
    }
  }
  return iVar1;
}
