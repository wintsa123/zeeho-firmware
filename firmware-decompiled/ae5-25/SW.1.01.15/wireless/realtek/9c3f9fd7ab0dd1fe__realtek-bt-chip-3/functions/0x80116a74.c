// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_80116a74
// 地址：0x80116a74
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80116a74(void)

{
  ushort uVar1;

  uVar1 = *DAT_80116ab4 & 0xfdbf;
  if (*(char *)(DAT_80116ab8 + 0x10) == '\0') {
    uVar1 = uVar1 | 0x240;
  }
  (*(code *)*DAT_80116abc)(0x11c,uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}
