// 功能：分配 fsnotify 事件唯一 cookie：在原子锁保护下递增全局计数 _DAT_c08448f0，返回新值用于关联 inode 事件
// 名称：fsnotify_get_cookie
// 地址：0xc04b8c3c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fsnotify_get_cookie(void)

{
  bool bVar1;

  HintPreloadData(0xc08448f0);
  do {
    ExclusiveAccess(0xc08448f0);
    bVar1 = (bool)hasExclusiveAccess(0xc08448f0);
  } while (!bVar1);
  _DAT_c08448f0 = _DAT_c08448f0 + 1;
  return;
}
