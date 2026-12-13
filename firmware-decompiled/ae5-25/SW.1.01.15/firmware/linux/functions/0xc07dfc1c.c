// 功能：功能未能确认；可见对 mmiocpy、v7_coherent_user_range 的调用。
// 名称：early_trap_init
// 地址：0xc07dfc1c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void early_trap_init(void *param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)((int)param_1 + -4);
  _DAT_c08361dc = param_1;
  do {
    puVar1 = puVar1 + 1;
    *puVar1 = 0xe7fddef1;
  } while (puVar1 != (undefined4 *)((int)param_1 + 0xffc));
  mmiocpy(param_1,&DAT_c07de000,0x20);
  mmiocpy((void *)((int)param_1 + 0x1000),&LAB_c07de020,0x2ac);
  mmiocpy((void *)((int)param_1 + 0xf60),__kuser_cmpxchg64,0xa0);
  *(undefined4 *)((int)param_1 + 0xfe0) = *(undefined4 *)((int)param_1 + 0xfe8);
  v7_coherent_user_range(param_1,(int)param_1 + 0x2000);
  return;
}
