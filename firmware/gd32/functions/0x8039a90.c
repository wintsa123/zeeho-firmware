// 功能：比较自动灯光输入和缓存，仅在发生变化时调用灯光设置同步例程。
// 名称：FUN_08039a90
// 地址：0x8039a90
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08039a90(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_20006a64 != param_1) {
    FUN_08039a14(DAT_20000418 >> 4,param_1,param_3,&DAT_20000418,param_4);
  }
  return;
}
