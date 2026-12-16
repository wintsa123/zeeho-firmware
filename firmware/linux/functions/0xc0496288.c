// 功能：读取 code。
// 名称：read_code
// 地址：0xc0496288
// 组件：Linux
// 反编译器：Ghidra 12.2

int read_code(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_18 = param_3;
  uStack_14 = param_4;
  iVar1 = vfs_read(param_1,param_2,param_5,&uStack_18);
  if (0 < iVar1) {
    v7_coherent_user_range(param_2,param_2 + param_5);
  }
  return iVar1;
}
