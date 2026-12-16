// 功能：检查 HID input 设备当前是否有按键按下：遍历各 input 的按键位图并返回是否有置位。
// 名称：hid_check_keys_pressed
// 地址：0xc06065ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 hid_check_keys_pressed(int param_1)

{
  int *piVar1;
  int *piVar2;

  if ((*(uint *)(param_1 + 0xdcc) & 1) == 0) {
    return 0;
  }
  piVar2 = *(int **)(param_1 + 0xdd8);
  do {
    if (piVar2 == (int *)(param_1 + 0xdd8)) {
      return 0;
    }
    piVar1 = (int *)(piVar2[3] + 0xec);
    do {
      piVar1 = piVar1 + 1;
      if (*piVar1 != 0) {
        return 1;
      }
    } while (piVar1 != (int *)(piVar2[3] + 0x14c));
    piVar2 = (int *)*piVar2;
  } while( true );
}
