// 功能：释放 gpiod_get 获得的 GPIO 描述符：调用 __gpiod_free 归还申请状态，成功后 module_put 并 put_device 递减芯片引用。
// 名称：gpiod_free
// 地址：0xc0547580
// 组件：Linux
// 反编译器：Ghidra 12.2

void gpiod_free(int *param_1)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    return;
  }
  if ((*param_1 == 0) || (iVar1 = __gpiod_free(), iVar1 == 0)) {
    return;
  }
  module_put(*(undefined4 *)(*param_1 + 0x180));
  put_device(*param_1 + 8);
  return;
}
