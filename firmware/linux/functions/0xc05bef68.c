// 功能：按 HCD 的 DMA 能力选择是否调用 usb_hcd_unmap_urb_for_dma。
// 名称：unmap_urb_for_dma
// 地址：0xc05bef68
// 组件：Linux
// 反编译器：Ghidra 12.2

void unmap_urb_for_dma(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x9c) + 0x40);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    usb_hcd_unmap_urb_for_dma();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc05bef70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
