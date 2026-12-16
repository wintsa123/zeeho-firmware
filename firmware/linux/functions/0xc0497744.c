// 功能：对两个 pipe 的互斥锁按地址顺序加锁：同一管道只加一次，不同管道先小后大依次加锁，用于 splice/tee 等跨管道操作防止锁顺序反转死锁。
// 名称：pipe_double_lock
// 地址：0xc0497744
// 组件：Linux
// 反编译器：Ghidra 12.2

void pipe_double_lock(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  uint uVar2;
  uint extraout_r1;
  uint extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;

  if (param_1 == param_2) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0497786);
    (*pcVar1)();
  }
  if (param_1 < param_2) {
    uVar2 = param_2;
    if (*(int *)(param_1 + 0x28) != 0) {
      mutex_lock();
      uVar2 = extraout_r1;
      param_3 = extraout_r2;
    }
    if (*(int *)(param_2 + 0x28) != 0) {
      mutex_lock(param_2,uVar2,param_3,param_4);
      return;
    }
  }
  else {
    if (*(int *)(param_2 + 0x28) != 0) {
      mutex_lock(param_2);
      param_2 = extraout_r1_00;
      param_3 = extraout_r2_00;
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      mutex_lock(param_1,param_2,param_3,param_4);
      return;
    }
  }
  return;
}
