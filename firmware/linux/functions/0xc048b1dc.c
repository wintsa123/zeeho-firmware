// 功能：排空 per-CPU 数组的总入口：数组非空时按是否持锁选择关中断调用 drain_array_locked，再销毁收集的 slab
// 名称：drain_array.constprop.0
// 地址：0xc048b1dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void drain_array_constprop_0(undefined4 param_1,int *param_2)

{
  undefined1 *puStack_10;
  undefined1 *puStack_c;

  puStack_c = (undefined1 *)&puStack_10;
  puStack_10 = (undefined1 *)&puStack_10;
  if ((param_2 != (int *)0x0) && (*param_2 != 0)) {
    if (param_2[3] == 0) {
      disableIRQinterrupts();
      drain_array_locked_constprop_0();
      enableIRQinterrupts();
      slabs_destroy(param_1,&puStack_10);
      return;
    }
    param_2[3] = 0;
  }
  return;
}
