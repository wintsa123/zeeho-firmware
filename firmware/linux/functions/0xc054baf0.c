// 功能：显示 mode。
// 名称：show_mode
// 地址：0xc054baf0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 show_mode(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 0x4c) + 0x21c) == 0) {
    return 0;
  }
  uVar1 = mode_string(param_3,0);
  return uVar1;
}
