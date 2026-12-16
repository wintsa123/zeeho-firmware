// 功能：释放模块参数 sysfs 属性组：遍历各属性 kfree 名称与属性结构，最后释放组内存。
// 名称：free_module_param_attrs
// 地址：0xc042ecb0
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_module_param_attrs(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 0x2c) != 0) {
    kfree(*(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x10));
    uVar1 = *(undefined4 *)(param_1 + 0x2c);
  }
  kfree(uVar1);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return;
}
