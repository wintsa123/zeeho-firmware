// 功能：退出写保护：若 nowrite 计数异常触发断言，否则清零计数并调用 fuse_flush_writepages 把挂起的写回请求刷出。
// 名称：fuse_release_nowrite
// 地址：0xc04e29f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_release_nowrite(int param_1)

{
  if (*(int *)(param_1 + 0x170) != -0x80000000) {
                    /* WARNING: Subroutine does not return */
    fuse_set_nowrite_part_0();
  }
  *(undefined4 *)(param_1 + 0x170) = 0;
  fuse_flush_writepages();
  return;
}
