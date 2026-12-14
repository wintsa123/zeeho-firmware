// 功能：初始化 devtmpfs 虚拟文件系统：注册 devtmpfs 并启动 kdevtmpfs 内核线程挂载 tmpfs，随后等待其完成初始化，失败时打印错误并注销文件系统。
// 名称：devtmpfs_init
// 地址：0xc07ebcba
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint devtmpfs_init(void)

{
  uint uVar1;
  uint uStack_c;

  uStack_c = register_filesystem(&DAT_c0821ac8);
  if (uStack_c == 0) {
    uVar1 = kthread_create_on_node(0xc0588d55,&uStack_c,0xffffffff,"kdevtmpfs");
    if (uVar1 < 0xfffff001) {
      wake_up_process();
      _DAT_c08497f8 = uVar1;
      wait_for_completion(&DAT_c0821abc);
    }
    else {
      _DAT_c08497f8 = 0;
      uStack_c = uVar1;
    }
    uVar1 = uStack_c;
    if (uStack_c == 0) {
      printk(&DAT_c0769740);
    }
    else {
      printk(&DAT_c0769714,uStack_c);
      unregister_filesystem(&DAT_c0821ac8);
      uVar1 = uStack_c;
    }
  }
  else {
    printk(&DAT_c07696d4,uStack_c);
    uVar1 = uStack_c;
  }
  return uVar1;
}
