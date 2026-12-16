// 功能：设置任务组 RT 带宽：加锁更新 rt_runtime/rt_period，遍历任务树更新 RT 调度实体并重新计算可运行时间，最后解锁。
// 名称：tg_set_rt_bandwidth
// 地址：0xc0433e3c
// 组件：Linux
// 反编译器：Ghidra 12.2

int tg_set_rt_bandwidth(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                       int param_6)

{
  int iVar1;
  int iVar2;
  int aiStack_38 [2];
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  if ((param_1 == -0x3f7c6ac8 && (param_5 == 0 && param_6 == 0)) || (param_3 == 0 && param_4 == 0))
  {
    iVar1 = -0x16;
  }
  else {
    mutex_lock(&DAT_c0809414);
    iStack_28 = param_5;
    iStack_24 = param_6;
    aiStack_38[0] = param_1;
    iStack_30 = param_3;
    iStack_2c = param_4;
    iVar1 = walk_tg_tree_from(0xc0839538,0xc0432d7d,0xc0432659,aiStack_38);
    if (iVar1 == 0) {
      disableIRQinterrupts();
      *(int *)(param_1 + 0x80) = param_3;
      *(int *)(param_1 + 0x84) = param_4;
      *(int *)(param_1 + 0x88) = param_5;
      *(int *)(param_1 + 0x8c) = param_6;
      iVar2 = **(int **)(param_1 + 0x78);
      *(int *)(iVar2 + 0x350) = param_5;
      *(int *)(iVar2 + 0x354) = param_6;
      enableIRQinterrupts();
    }
    mutex_unlock(&DAT_c0809414);
  }
  return iVar1;
}
