// 功能：延迟 compaction：递增 defer 计数，达到阈值则增加 defer_shift 直到上限。
// 名称：defer_compaction
// 地址：0xc047790c
// 组件：Linux
// 反编译器：Ghidra 12.2

void defer_compaction(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = *(int *)(param_1 + 0x294) + 1;
  *(uint *)(param_1 + 0x294) = uVar1;
  if (param_2 < *(int *)(param_1 + 0x298)) {
    *(int *)(param_1 + 0x298) = param_2;
  }
  if (6 < uVar1) {
    *(undefined4 *)(param_1 + 0x294) = 6;
  }
  *(undefined4 *)(param_1 + 0x290) = 0;
  return;
}
