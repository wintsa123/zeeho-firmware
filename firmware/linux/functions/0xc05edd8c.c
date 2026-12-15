// 功能：mux 父总线 trylock：尝试 rt_mutex_trylock 父适配器，成功后调用父适配器的 trylock_bus 回调，失败则回滚解锁。
// 名称：i2c_parent_trylock_bus
// 地址：0xc05edd8c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
i2c_parent_trylock_bus(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = **(int **)(*(int *)(param_1 + 0xc) + 0x1dc);
  iVar1 = rt_mutex_trylock(iVar4 + 0x20);
  uVar3 = 0;
  if (iVar1 != 0) {
    pcVar2 = *(code **)(*(int *)(iVar4 + 0x10) + 4);
    iVar1 = (*pcVar2)(iVar4,param_2,extraout_r2,pcVar2,param_4);
    if (iVar1 == 0) {
      rt_mutex_unlock(iVar4 + 0x20);
      return 0;
    }
    uVar3 = 1;
  }
  return uVar3;
}
