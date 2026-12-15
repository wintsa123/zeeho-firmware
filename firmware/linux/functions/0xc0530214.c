// 功能：获取当前任务所在 kobject namespace 并增加其引用
// 名称：kobj_ns_grab_current
// 地址：0xc0530214
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 kobj_ns_grab_current(int param_1)

{
  undefined4 uVar1;

  if (param_1 != 1) {
    return 0;
  }
  uVar1 = 0;
  if (_DAT_c08480c0 != 0) {
    uVar1 = (**(code **)(_DAT_c08480c0 + 8))();
  }
  return uVar1;
}
