// 功能：功能未能确认；可见开启 IRQ 中断的操作。
// 名称：__sched_text_end
// 地址：0xc06cee34
// 组件：Linux
// 反编译器：Ghidra 12.2（旧版）

undefined4 __sched_text_end(void)

{
  undefined1 uStack00000000;

  enableIRQinterrupts();
  if (-1 < *(int *)((uint)&uStack00000000 & 0xffffe000) << 0x1e) {
    do {
      if (DAT_c0800870 == 0) {
        return 1;
      }
    } while (-1 < *(int *)((uint)&uStack00000000 & 0xffffe000) << 0x1e);
  }
  return 1;
}
