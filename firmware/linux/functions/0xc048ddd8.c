// 功能：将调用转交给 mount_pseudo_xattr。
// 名称：zs_mount
// 地址：0xc048ddd8
// 组件：Linux
// 反编译器：Ghidra 12.2

void zs_mount(undefined4 param_1)

{
  mount_pseudo_xattr(param_1,"zsmalloc:",0,0,&DAT_c06d2740,0x58295829);
  return;
}
