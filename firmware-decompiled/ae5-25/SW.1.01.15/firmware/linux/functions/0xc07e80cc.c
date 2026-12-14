// 功能：初始化 fsnotify 的 SRCU 结构，供文件系统通知标记的延迟回收使用，初始化失败时 panic。
// 名称：fsnotify_init
// 地址：0xc07e80cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsnotify_init(void)

{
  int iVar1;

  iVar1 = init_srcu_struct(0xc08448f4);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    panic("initializing fsnotify_mark_srcu");
  }
  return;
}
