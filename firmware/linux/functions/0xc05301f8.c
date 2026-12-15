// 功能：判断当前进程是否有权挂载该 kobject namespace
// 名称：kobj_ns_current_may_mount
// 地址：0xc05301f8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 kobj_ns_current_may_mount(int param_1)

{
  undefined4 uVar1;

  if (param_1 != 1) {
    return 1;
  }
  uVar1 = 1;
  if (_DAT_c08480c0 != 0) {
    uVar1 = (**(code **)(_DAT_c08480c0 + 4))();
  }
  return uVar1;
}
