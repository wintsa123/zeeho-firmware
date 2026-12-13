// 功能：功能未能确认；可见对 init_srcu_struct、panic 的调用。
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
