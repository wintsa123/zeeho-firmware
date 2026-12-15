// 功能：HID function 实例清理：释放实例 +4 指向的私有结构并置空。
// 名称：hid_function_cleanup
// 地址：0xc0615178
// 组件：Linux
// 反编译器：Ghidra 12.2

void hid_function_cleanup(int param_1)

{
  printk(&DAT_c0777c5c,"hid_function_cleanup");
  kfree(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
