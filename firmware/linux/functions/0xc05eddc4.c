// 功能：mux 总线 trylock：尝试加锁父适配器互斥锁，若带分离段标志则再调用父适配器的 trylock_bus 回调。
// 名称：i2c_mux_trylock_bus
// 地址：0xc05eddc4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 i2c_mux_trylock_bus(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  code *pcVar2;
  int iVar3;

  iVar3 = **(int **)(*(int *)(param_1 + 0xc) + 0x1dc);
  iVar1 = rt_mutex_trylock(iVar3 + 0x20);
  if (iVar1 != 0) {
    if ((-1 < param_2 << 0x1f) ||
       (pcVar2 = *(code **)(*(int *)(iVar3 + 0x10) + 4),
       iVar1 = (*pcVar2)(iVar3,param_2,extraout_r2,pcVar2,param_4), iVar1 != 0)) {
      return 1;
    }
    rt_mutex_unlock(iVar3 + 0x20);
  }
  return 0;
}
