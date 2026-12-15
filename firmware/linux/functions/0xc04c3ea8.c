// 功能：proc_root_getattr：proc 根目录 getattr；generic_fillattr 填写基本属性后把 nlink 设为 nr_processes()+2，返回 0。
// 名称：proc_root_getattr
// 地址：0xc04c3ea8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_root_getattr(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  generic_fillattr(*(undefined4 *)(param_2 + 0x28),param_3,param_3,param_4,param_4);
  iVar1 = nr_processes();
  *(int *)(param_3 + 0x10) = iVar1 + 2;
  return 0;
}
