// 功能：实现 proc 目录的 getattr：取 inode 的 pde（inode-0x1c），当 pde 存在且其链接计数字段非零时先 set_nlink 更新 inode 链接数，再调用 generic_fillattr 填充 kstat；否则直接 generic_fillattr。
// 名称：proc_getattr
// 地址：0xc04c6bc4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_getattr(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x28);
  iVar1 = *(int *)(iVar2 + -0x1c);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 8) == 0)) {
    generic_fillattr(iVar2,param_3,param_3,iVar1,param_4);
    return 0;
  }
  set_nlink(iVar2);
  generic_fillattr(iVar2,param_3);
  return 0;
}
