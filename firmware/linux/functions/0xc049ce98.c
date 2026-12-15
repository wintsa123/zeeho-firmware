// 功能：基于页缓存的符号链接读取：调用 inode->i_op->get_link（page_get_link）取得页，经 page_address+kmap 拿到文本后 readlink_copy 给用户，最后释放页。
// 名称：page_readlink
// 地址：0xc049ce98
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 page_readlink(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  code *pcStack_18;
  undefined4 uStack_14;

  pcStack_18 = (code *)0x0;
  uStack_14 = 0;
  uVar1 = page_get_link(param_1,*(undefined4 *)(param_1 + 0x28),&pcStack_18);
  uVar1 = readlink_copy(param_2,param_3,uVar1);
  if (pcStack_18 != (code *)0x0) {
    (*pcStack_18)(uStack_14);
  }
  return uVar1;
}
