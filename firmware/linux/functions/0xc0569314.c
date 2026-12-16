// 功能：添加 hwgenerator_randomness。
// 名称：add_hwgenerator_randomness
// 地址：0xc0569314
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void add_hwgenerator_randomness(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_34 [24];

  if (_DAT_c08493f4 == 0) {
    crng_fast_load();
    return;
  }
  iVar1 = kthread_should_stop();
  if (iVar1 == 0) {
    if (0x380 < DAT_c0820ec8 >> 3) {
      init_wait_entry(auStack_34,0);
      while( true ) {
        iVar1 = prepare_to_wait_event(&DAT_c0820e98,auStack_34,1);
        iVar2 = kthread_should_stop();
        if (iVar2 != 0) break;
        if (DAT_c0820ec8 >> 3 < 0x381) break;
        if (iVar1 != 0) goto LAB_c0569334;
        schedule();
      }
      finish_wait(&DAT_c0820e98,auStack_34);
    }
  }
LAB_c0569334:
  disableIRQinterrupts();
  _mix_pool_bytes(&DAT_c0820ea0,param_1,param_2);
  credit_entropy_bits(&DAT_c0820ea0,param_3);
  return;
}
