// 功能：移除 mapping。
// 名称：remove_mapping
// 地址：0xc046dba8
// 组件：Linux
// 反编译器：Ghidra 12.2

void remove_mapping(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = __remove_mapping(param_1,param_2,0);
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(param_2 + 0x10) = 1;
  return;
}
