// 功能：注销字符设备区域并释放关联 cdev：调用 __unregister_chrdev_region，若区域挂有 cdev 则 cdev_del，最后 kfree 区域节点
// 名称：__unregister_chrdev
// 地址：0xc0495250
// 组件：Linux
// 反编译器：Ghidra 12.2

void __unregister_chrdev(void)

{
  int iVar1;

  iVar1 = __unregister_chrdev_region();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x50) != 0)) {
    cdev_del();
  }
  kfree(iVar1);
  return;
}
