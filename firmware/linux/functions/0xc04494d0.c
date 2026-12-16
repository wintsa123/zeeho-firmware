// 功能：计算系统启动时刻的 timespec64：用墙上时钟秒/纳秒减去 monotonic 基准偏移，再经 ns_to_timespec64 转换输出。
// 名称：getboottime64
// 地址：0xc04494d0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void getboottime64(undefined4 *param_1)

{
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  ns_to_timespec64(&uStack_28,&DAT_c08408c0,_DAT_c0840988 - _DAT_c0840990,
                   (_DAT_c084098c - _DAT_c0840994) - (uint)(_DAT_c0840988 < _DAT_c0840990));
  *param_1 = uStack_28;
  param_1[1] = uStack_24;
  param_1[2] = uStack_20;
  param_1[3] = uStack_1c;
  return;
}
