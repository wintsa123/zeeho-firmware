// 功能：写入用户保护寄存器区域封装：转发到 mtd->_write_user_prot_reg 回调并返回结果。
// 名称：mtd_write_user_prot_reg
// 地址：0xc05a7cac
// 组件：Linux
// 反编译器：Ghidra 12.2

int mtd_write_user_prot_reg(int param_1)

{
  int iVar1;
  int in_stack_00000000;
  int *in_stack_00000004;

  *in_stack_00000004 = 0;
  if (*(code **)(param_1 + 0x8c) == (code *)0x0) {
    iVar1 = -0x5f;
  }
  else {
    if (in_stack_00000000 != 0) {
      iVar1 = (**(code **)(param_1 + 0x8c))();
      if (iVar1 != 0) {
        return iVar1;
      }
      if (*in_stack_00000004 == 0) {
        return -0x1c;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}
