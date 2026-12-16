// 功能：读取引脚复用寄存器字段：取入参高位中的寄存器组号（<0xd），从 regs[0x20+组] 右移低 8 位移位数后按入参最高字节掩码截取，结果写入 *param_2，返回 0；组号越界返回 -EINVAL。
// 名称：gpio_pin_mux_get
// 地址：0xc0548574
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gpio_pin_mux_get(uint param_1,uint *param_2)

{
  uint uVar1;

  uVar1 = (param_1 & 0xffffff) >> 0x10;
  if (uVar1 < 0xd) {
    disableIRQinterrupts();
    DataSynchronizationBarrier(0xf);
    *param_2 = *(uint *)(_DAT_c0848138 + (uVar1 + 0x20) * 4) >> (param_1 & 0xff) & param_1 >> 0x18;
    return 0;
  }
  return 0xffffffea;
}
