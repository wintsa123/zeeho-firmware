// 功能：空目录 getattr 回调：直接调用 generic_fillattr 以 inode(在 dentry+0x28) 填充 kstat 属性并返回 0。
// 名称：empty_dir_getattr
// 地址：0xc04a9a04
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 empty_dir_getattr(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  generic_fillattr(*(undefined4 *)(param_2 + 0x28),param_3,param_3,param_4,param_4);
  return 0;
}
