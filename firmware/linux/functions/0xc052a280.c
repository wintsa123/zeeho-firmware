// 功能：调用 enableIRQinterrupts 开启 IRQ 中断。
// 名称：blkg_conf_finish
// 地址：0xc052a280
// 组件：Linux
// 反编译器：Ghidra 12.2

void blkg_conf_finish(int *param_1)

{
  undefined4 uVar1;

  enableIRQinterrupts();
  uVar1 = *(undefined4 *)(*(int *)(*param_1 + 0x208) + 0x30);
  put_disk();
  module_put(uVar1);
  return;
}
