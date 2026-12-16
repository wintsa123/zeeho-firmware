// 功能：按页外区段号计算空闲字节范围，范围超出时返回 -34。
// 名称：sunplus_ooblayout_free
// 地址：0xc05b4be8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sunplus_ooblayout_free(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x500) <= param_2) {
    return 0xffffffde;
  }
  iVar2 = _DAT_c0849c70 * param_2;
  *param_3 = iVar2;
  iVar1 = _DAT_c0849c74;
  param_3[1] = _DAT_c0849c74;
  if (param_2 == 0) {
    *param_3 = iVar2 + 2;
    param_3[1] = iVar1 + -2;
  }
  return 0;
}
