// 功能：在临界区检查调度对象。闲置时撤下并释放后清空指针，正在处理时把状态 1 改为 2 延后清理。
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
