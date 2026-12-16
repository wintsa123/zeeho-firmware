// 功能：遍历定时器表，找到匹配回调后清空指针、计时参数和计数。
// 名称：FUN_08018c4c
// 地址：0x8018c4c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08018c4c(int param_1)

{
  int iVar1;

  iVar1 = 0;
  do {
    if (*(int *)(&DAT_20000d54 + iVar1 * 8) == param_1) {
      *(undefined4 *)(&DAT_20000d54 + iVar1 * 8) = 0;
      *(undefined2 *)(&DAT_20000d58 + iVar1 * 8) = 0;
      *(undefined2 *)(&DAT_20000d5a + iVar1 * 8) = 0;
      return;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x20);
  return;
}
