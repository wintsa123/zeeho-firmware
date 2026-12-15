// 功能：隐藏 cursor。
// 名称：hide_cursor
// 地址：0xc055f834
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hide_cursor(int param_1)

{
  int iVar1;

  if (_DAT_c0848324 == param_1) {
    clear_selection();
  }
  (**(code **)(*(int *)(param_1 + 0xd0) + 0x1c))(param_1,2);
  iVar1 = DAT_c081e7c8;
  if (DAT_c081e7c8 != -1) {
    **(undefined2 **)(param_1 + 0xfc) = (short)DAT_c081e7c8;
    if ((param_1 == **(int **)(param_1 + 0x1ec)) && (_DAT_c0848618 == 0)) {
      (**(code **)(*(int *)(param_1 + 0xd0) + 0x14))
                (param_1,iVar1,*(undefined4 *)(param_1 + 0xf0),*(undefined4 *)(param_1 + 0xec));
      DAT_c081e7c8 = -1;
    }
    else {
      DAT_c081e7c8 = -1;
    }
  }
  return;
}
