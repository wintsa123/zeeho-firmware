// 功能：第二个参数为 0xff 时清除播放字段，其他值清除另外两项音频状态。
// 名称：FUN_08030bf0
// 地址：0x8030bf0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08030bf0(undefined4 param_1,int param_2)

{
  if (param_2 == 0xff) {
    DAT_20006c5d = 0;
    return;
  }
  DAT_20006c5f = 0;
  DAT_20006c79 = 0;
  return;
}
