// 功能：功能未能确认；可见对 register_pernet_subsys 的调用。
// 名称：dev_proc_init
// 地址：0xc07ee404
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_proc_init(void)

{
  undefined4 extraout_r2;
  undefined4 in_r3;
  undefined8 uVar1;

  uVar1 = register_pernet_subsys(&DAT_c07fc358);
  if ((int)uVar1 == 0) {
    register_pernet_subsys(&DAT_c07fc374,(int)((ulonglong)uVar1 >> 0x20),extraout_r2,in_r3);
    return;
  }
  return;
}
