// 功能：功能未能确认；可见对 cpu_architecture、on_each_cpu 的调用。
// 名称：vfp_init
// 地址：0xc07df060
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 vfp_init(void)

{
  uint uVar1;
  uint in_fpsid;
  uint in_mvfr0;
  uint in_mvfr1;
  undefined4 in_cr0;

  uVar1 = cpu_architecture();
  if (7 < uVar1) {
    on_each_cpu(0xc0409c39,0,1);
  }
  DAT_c08049a8 = 0xc040a089;
  printk(&DAT_c0747ea8);
  if (_DAT_c0836044 == 0) {
    uVar1 = coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr0);
    if ((uVar1 & 0xf0000) == 0xf0000) {
      _DAT_c0836044 = (in_fpsid & 0x7fffff) >> 0x10;
      if ((in_mvfr1 & 0xfff00) == 0x11100) {
        DAT_c080080c = DAT_c080080c | 0x1000;
      }
      if (((in_mvfr0 & 0xfff) >> 8 == 2) || ((in_mvfr0 & 0xff) >> 4 == 2)) {
        if ((in_mvfr0 & 0xf) == 1) {
          DAT_c080080c = DAT_c080080c | 0x6000;
        }
        else {
          DAT_c080080c = DAT_c080080c | 0x82000;
        }
      }
      if ((in_mvfr1 & 0xf0000000) == 0x10000000) {
        DAT_c080080c = DAT_c080080c | 0x10000;
      }
    }
    else {
      if ((int)(in_fpsid << 0xb) < 0) {
        printk(&DAT_c0747ed0);
        return 0;
      }
      _DAT_c0836044 = (in_fpsid & 0xfffff) >> 0x10;
    }
    __cpuhp_setup_state(0x44,"AP_ARM_VFP_STARTING",0,0xc0409c61,0xc0409c4d,0);
    DAT_c08049a8 = 0xc040a091;
    atomic_notifier_chain_register(0xc0836088,&DAT_c08049ac);
    DAT_c080080c = DAT_c080080c | 0x40;
    printk(&DAT_c0747f04,in_fpsid >> 0x18,_DAT_c0836044,(in_fpsid & 0xffff) >> 8,
           (in_fpsid & 0xff) >> 4,in_fpsid & 0xf);
  }
  else {
    printk(&DAT_c0747ec0);
  }
  return 0;
}
