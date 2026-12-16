// 功能：mux 总线加锁：先 rt_mutex_lock 父适配器互斥锁，若带分离段标志再调用父适配器的 lock_bus 回调。
// 名称：i2c_mux_lock_bus
// 地址：0xc05ede24
// 组件：Linux
// 反编译器：Ghidra 12.2

void i2c_mux_lock_bus(int param_1,int param_2)

{
  int iVar1;

  iVar1 = **(int **)(*(int *)(param_1 + 0xc) + 0x1dc);
  rt_mutex_lock(iVar1 + 0x20);
  if (param_2 << 0x1f < 0) {
                    /* WARNING: Could not recover jumptable at 0xc05ede48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)**(undefined4 **)(iVar1 + 0x10))(iVar1,param_2);
    return;
  }
  return;
}
