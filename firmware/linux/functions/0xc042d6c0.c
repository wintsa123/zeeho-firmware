// 功能：CPU 上线准备回调：为该 CPU 关联的池创建初始 worker，确保迁移后的工作队列有可运行的执行线程。
// 名称：workqueue_prepare_cpu
// 地址：0xc042d6c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 workqueue_prepare_cpu(void)

{
  int iVar1;

  iVar1 = create_worker(&DAT_c0808ba4);
  if ((iVar1 == 0) || (iVar1 = create_worker(&DAT_c0808d54), iVar1 == 0)) {
    return 0xfffffff4;
  }
  return 0;
}
