// 功能：顺序执行非空回调表中的函数，到达空指针哨兵后结束。
// 名称：FUN_0803f9a4
// 地址：0x803f9a4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803f9a4(undefined4 *param_1)

{
  code *pcVar1;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  pcVar1 = (code *)*param_1;
  while (pcVar1 != (code *)0x0) {
    (*pcVar1)();
    param_1 = param_1 + 1;
    pcVar1 = (code *)*param_1;
  }
  return;
}
