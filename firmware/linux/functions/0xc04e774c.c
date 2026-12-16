// 功能：设置 global_limit。
// 名称：set_global_limit
// 地址：0xc04e774c
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_global_limit(undefined4 param_1,int param_2)

{
  int iVar1;
  uint *puVar2;

  iVar1 = param_set_uint();
  if (iVar1 == 0) {
    puVar2 = *(uint **)(param_2 + 0x10);
    if (*puVar2 != 0) {
      if (0xffff < *puVar2) {
        *puVar2 = 0xffff;
      }
      return;
    }
    *puVar2 = (DAT_c08008e4 & 0xfffff) / 0x230;
  }
  return;
}
