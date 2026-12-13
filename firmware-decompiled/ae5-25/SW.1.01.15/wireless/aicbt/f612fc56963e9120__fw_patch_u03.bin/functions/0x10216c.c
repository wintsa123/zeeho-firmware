// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：FUN_0010216c
// 地址：0x10216c
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

void FUN_0010216c(void)

{
  bool bVar1;
  uint uVar2;

  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = isIRQinterruptsEnabled();
  }
  if ((uVar2 & 1) == 0) {
    disableIRQinterrupts();
    if (DAT_0010e5b0 == 0) goto LAB_00102196;
  }
  else if (DAT_0010e5b0 == 0) {
    return;
  }
  if (*(char *)(DAT_0010e5b0 + 0x4e) == '\0') {
    func_0x000d68b0(DAT_0010e5b0,0);
    func_0x000822d4(DAT_0010e5b0);
    DAT_0010e5b0 = 0;
  }
  else if (*(char *)(DAT_0010e5b0 + 0x4e) == '\x01') {
    *(undefined1 *)(DAT_0010e5b0 + 0x4e) = 2;
  }
  if ((uVar2 & 1) != 0) {
    return;
  }
LAB_00102196:
  enableIRQinterrupts();
  return;
}
