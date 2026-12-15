// 功能：将调用转交给 ovl_xattr_get。
// 名称：ovl_other_xattr_get
// 地址：0xc04e8b2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ovl_other_xattr_get(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        ,undefined4 param_5,undefined4 param_6)

{
  ovl_xattr_get(param_2,param_4,param_5,param_6);
  return;
}
