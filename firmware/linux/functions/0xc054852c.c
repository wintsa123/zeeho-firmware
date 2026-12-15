// 功能：读取 GPIO 输出使能状态：pin<0x70 时在关中断并执行数据同步屏障后，从基址 regs[200+(pin>>4)] 中取 (1<<(pin&15)) 位，把该位是否为 0 的结果写入 *param_2 并返回 0，越界返回 -EINVAL。
// 名称：gpio_get_oe
// 地址：0xc054852c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gpio_get_oe(uint param_1,uint *param_2)

{
  if (param_1 < 0x70) {
    disableIRQinterrupts();
    DataSynchronizationBarrier(0xf);
    *param_2 = (uint)((1 << (param_1 & 0xf) & *(uint *)(_DAT_c0848138 + ((param_1 >> 4) + 200) * 4))
                     == 0);
    return 0;
  }
  return 0xffffffea;
}
