// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_80119684
// 地址：0x80119684
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

uint FUN_80119684(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 4);
  if (*(char *)(param_1 + 3) == '\x01') {
    uVar1 = (*(code *)*DAT_80119700)(uVar1 >> 8 & 1,(int)uVar1 >> 1 & 0x3fU | 0x40,1);
  }
  else if (*(char *)(param_1 + 3) == '\x03') {
    uVar1 = (uint)*(ushort *)((uVar1 & 0xffff) + DAT_80119704);
  }
  else {
    uVar1 = (*DAT_801196fc)(param_1);
  }
  (*DAT_8011970c)(4,0xfe,0x1828,0x2f24,2,PTR_DAT_80119708,*(undefined1 *)(param_1 + 3),uVar1);
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}
