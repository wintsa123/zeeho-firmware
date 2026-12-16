// 功能：释放 cdev 引用：kobject_put 递减引用并 module_put 释放 owner 模块
// 名称：cdev_put.part.0
// 地址：0xc0495340
// 组件：Linux
// 反编译器：Ghidra 12.2

void cdev_put_part_0(int param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x24);
  kobject_put();
  module_put(uVar1);
  return;
}
