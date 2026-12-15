// 功能：注销 class_compat 兼容类：递减其 kobject 引用并释放兼容结构。
// 名称：class_compat_unregister
// 地址：0xc0586110
// 组件：Linux
// 反编译器：Ghidra 12.2

void class_compat_unregister(undefined4 *param_1)

{
  kobject_put(*param_1);
  kfree(param_1);
  return;
}
