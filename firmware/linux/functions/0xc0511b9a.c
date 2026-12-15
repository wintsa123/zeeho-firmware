// 功能：Jitterentropy 单次抖动测量：执行一次随机访存后读取纳秒时间，计算与上次的差值；若时间戳未变化则判定卡滞，否则判断差值是否为 0/1 并返回随机比特。
// 名称：jent_measure_jitter
// 地址：0xc0511b9a
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 jent_measure_jitter(int param_1,undefined4 param_2)

{
  undefined4 extraout_r1;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;

  uStack_20 = 0;
  iStack_1c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  iStack_18 = 0;
  iStack_14 = 0;
  jent_memaccess(param_1,param_2,0,0);
  jent_get_nstime(&uStack_20);
  iStack_18 = uStack_20 - *(uint *)(param_1 + 0x10);
  iStack_14 = (iStack_1c - *(int *)(param_1 + 0x14)) - (uint)(uStack_20 < *(uint *)(param_1 + 0x10))
  ;
  *(uint *)(param_1 + 0x10) = uStack_20;
  *(int *)(param_1 + 0x14) = iStack_1c;
  jent_fold_time(param_1,param_1,iStack_18,iStack_14,&uStack_28);
  jent_stuck(param_1,extraout_r1,iStack_18,iStack_14);
  return CONCAT44(uStack_24,uStack_28);
}
