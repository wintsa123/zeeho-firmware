// 功能：基于平台定时器计数器的忙等待：反复读取定时器计数直到经过指定计数（由全局定时器读函数指针实现）。
// 名称：__timer_delay
// 地址：0xc052cd98
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __timer_delay(uint param_1)

{
  int iVar1;
  int iVar2;

  if (_DAT_c08480a8 == (undefined4 *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (*(code *)*_DAT_c08480a8)();
  }
  do {
    if (_DAT_c08480a8 == (undefined4 *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(code *)*_DAT_c08480a8)();
    }
  } while ((uint)(iVar2 - iVar1) < param_1);
  return;
}
