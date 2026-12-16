// 功能：打开 check_o_direct。
// 名称：open_check_o_direct
// 地址：0xc0491534
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 open_check_o_direct(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0;
  if ((*(uint *)(param_1 + 0x1c) & 0x10000) != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x8c) + 0x2c);
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 0x2c) == 0) {
        uVar1 = 0xffffffea;
      }
      else {
        uVar1 = 0;
      }
      return uVar1;
    }
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
