// 功能：kcompactd 内核线程主循环：等待 kcompactd_wait，判断 kcompactd_should_run 后调用 kcompactd_do_work 执行节点压缩并清零唤醒标志，直到 kthread_should_stop。
// 名称：kcompactd_run
// 地址：0xc04784a0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint kcompactd_run(undefined4 param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = DAT_c08344d8;
  if (DAT_c08344d8 == 0) {
    uVar2 = kthread_create_on_node(0xc0477f95,&DAT_c0833eb8,0xffffffff,"kcompactd%d",param_1);
    if (uVar2 < 0xfffff001) {
      wake_up_process();
      DAT_c08344d8 = uVar2;
      return 0;
    }
    DAT_c08344d8 = uVar2;
    printk(&DAT_c0753c4c,param_1);
  }
  else {
    DAT_c08344d8 = 0;
  }
  uVar2 = DAT_c08344d8;
  DAT_c08344d8 = iVar1;
  return uVar2;
}
