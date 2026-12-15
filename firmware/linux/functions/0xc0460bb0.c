// 功能：WARN 实现：打印警告位置/进程信息及传入的 fmt 参数，若 panic_on_warn 置位则 panic，否则 print_modules、dump_stack/show_regs 输出栈并 add_taint。
// 名称：__warn
// 地址：0xc0460bb0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __warn(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
           undefined4 *param_6)

{
  undefined4 uStack_28;
  undefined4 uStack_24;

  printk(&DAT_c074ce98);
  if (param_1 == 0) {
    printk(&DAT_c074ceec,0,*(undefined4 *)(*(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc) + 0x1e8),
           param_3);
  }
  else {
    uStack_28 = param_2;
    uStack_24 = param_3;
    printk(&DAT_c074cec0,0,*(undefined4 *)(*(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc) + 0x1e8),
           param_1);
  }
  if (param_6 != (undefined4 *)0x0) {
    vprintk(*param_6,param_6[1]);
  }
  if (DAT_c0800820 != 0) {
    DAT_c0800820 = 0;
                    /* WARNING: Subroutine does not return */
    panic("panic_on_warn set ...\n");
  }
  print_modules();
  if (param_5 == 0) {
    dump_stack();
  }
  else {
    show_regs(param_5);
  }
  print_oops_end_marker();
  add_taint(param_4,0);
  return;
}
