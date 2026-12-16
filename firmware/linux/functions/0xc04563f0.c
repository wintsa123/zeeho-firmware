// 功能：css 引用归零后的 release 回调：初始化工作项并调度 css_release_work_fn 到 cgroup 工作队列执行。
// 名称：css_release
// 地址：0xc04563f0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void css_release(int param_1)

{
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffe0;
  *(undefined4 *)(param_1 + 0x58) = 0xc0456fb9;
  *(int *)(param_1 + 0x50) = param_1 + 0x50;
  *(int *)(param_1 + 0x54) = param_1 + 0x50;
  queue_work_on(1,_DAT_c0840ea0,param_1 + 0x4c);
  return;
}
