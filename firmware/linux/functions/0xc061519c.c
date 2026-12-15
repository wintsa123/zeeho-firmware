// 功能：NCM function 实例清理：打印日志并释放实例 +4 指向的 NCM 私有结构，指针清零。
// 名称：ncm_function_cleanup
// 地址：0xc061519c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ncm_function_cleanup(int param_1)

{
  printk("%s %d \n","ncm_function_cleanup",0x33);
  kfree(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
