// 功能：将调用转交给 ovl_xattr_get。
// 名称：ovl_posix_acl_xattr_get
// 地址：0xc04e8b38
// 组件：Linux
// 反编译器：Ghidra 12.2

void ovl_posix_acl_xattr_get
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  ovl_xattr_get(param_2,*param_1,param_5,param_6);
  return;
}
