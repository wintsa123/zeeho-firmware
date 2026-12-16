// 功能：检查指定 kobject namespace 类型是否已注册
// 名称：kobj_ns_type_registered
// 地址：0xc05301b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 kobj_ns_type_registered(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 1) {
    uVar1 = 0;
    if (_DAT_c08480c0 != 0) {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
