// 功能：图形驱动算术接口通过 __aeabi_idivmod 取整数余数，除数为零时直接返回零。
// 名称：gckMATH_ModuloInt
// 地址：0xc056b15c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckMATH_ModuloInt(undefined4 param_1,int param_2)

{
  undefined4 extraout_r1;
  undefined4 uVar1;

  uVar1 = 0;
  if (param_2 != 0) {
    __aeabi_idivmod();
    uVar1 = extraout_r1;
  }
  return uVar1;
}
