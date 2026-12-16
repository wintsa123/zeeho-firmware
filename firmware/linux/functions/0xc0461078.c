// 功能：冻结内核线程：置 freezing 标志并调用 try_to_freeze_tasks(0)，成功则打印完成信息，失败调用 thaw_kernel_threads 回滚。
// 名称：freeze_kernel_threads
// 地址：0xc0461078
// 组件：Linux
// 反编译器：Ghidra 12.2

int freeze_kernel_threads(void)

{
  code *pcVar1;
  int iVar2;
  undefined1 auStack_88 [128];

  printk(&DAT_c074ee1c);
  DAT_c083fdbc = 1;
  iVar2 = try_to_freeze_tasks(0);
  if (iVar2 == 0) {
    printk(&DAT_c074edf0);
  }
  printk(&DAT_c07495f4);
  if (*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04610c2);
    (*pcVar1)();
  }
  if (iVar2 != 0) {
    thaw_kernel_threads();
  }
  return iVar2;
}
