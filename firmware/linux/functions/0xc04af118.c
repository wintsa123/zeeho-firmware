// 功能：将调用转交给 mount_pseudo_xattr。
// 名称：nsfs_mount
// 地址：0xc04af118
// 组件：Linux
// 反编译器：Ghidra 12.2

void nsfs_mount(undefined4 param_1)

{
  mount_pseudo_xattr(param_1,"nsfs:",&DAT_c06d3478,0,&DAT_c06d3500,0x6e736673);
  return;
}
