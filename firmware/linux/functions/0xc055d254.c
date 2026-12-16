// 功能：自键处理：把 8 位键值经 conv_8bit_to_uni 转成 Unicode 后交给 k_unicode_part_0 输出。
// 名称：k_self
// 地址：0xc055d254
// 组件：Linux
// 反编译器：Ghidra 12.2

void k_self(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  uVar1 = conv_8bit_to_uni(param_2);
  if (param_3 == 0) {
    k_unicode_part_0(param_1,uVar1);
    return;
  }
  return;
}
