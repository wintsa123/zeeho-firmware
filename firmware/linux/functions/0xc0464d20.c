// 功能：OOM 得分入口：仅对用户态进程（mm 存在）或带 OOM 标记的用户任务调用 oom_badness_part_0，否则返回 0。
// 名称：oom_badness
// 地址：0xc0464d20
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 oom_badness(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if ((*(int *)(param_1 + 0x1ec) == 1) || (*(int *)(param_1 + 0xc) << 10 < 0)) {
    return 0;
  }
  uVar1 = oom_badness_part_0(param_1,param_4);
  return uVar1;
}
