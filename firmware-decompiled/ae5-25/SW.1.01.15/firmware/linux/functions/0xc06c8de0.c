// 功能：功能未能确认；可见将 param_1 写入 param_1 偏移 4 处的操作。
// 名称：klist_init
// 地址：0xc06c8de0
// 组件：Linux
// 反编译器：Ghidra 12.2

void klist_init(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  return;
}
