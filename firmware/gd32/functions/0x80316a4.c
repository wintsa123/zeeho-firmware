// 功能：更新里程记录的 0x250 与 起址 0x20000254 的字段并清零 0x24c，输入 -1 时三者均清零，索引上限为 3。
// 名称：FUN_080316a4
// 地址：0x80316a4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080316a4(uint param_1,int param_2)

{
  int iVar1;

  if (param_1 < 4) {
    if (param_2 == -1) {
      iVar1 = param_1 * 0x2c;
      *(undefined4 *)(&DAT_20000254 + iVar1) = 0;
      *(undefined4 *)(iVar1 + 0x20000250) = 0;
      *(undefined4 *)(iVar1 + 0x2000024c) = 0;
      return;
    }
    iVar1 = param_1 * 0x2c;
    *(int *)(&DAT_20000254 + iVar1) = param_2;
    *(int *)(iVar1 + 0x20000250) = param_2;
    *(undefined4 *)(iVar1 + 0x2000024c) = 0;
  }
  return;
}
