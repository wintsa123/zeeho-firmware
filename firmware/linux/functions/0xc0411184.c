// 功能：从 unwind 表字节流读取下一字节：按当前字偏移提取，必要时前进指针并重置为 3
// 名称：unwind_get_byte
// 地址：0xc0411184
// 组件：Linux
// 反编译器：Ghidra 12.2

uint unwind_get_byte(int param_1)

{
  uint uVar1;
  uint uVar2;

  if (*(int *)(param_1 + 0x4c) < 1) {
    printk(&DAT_c074914c);
    return 0;
  }
  uVar2 = *(uint *)(param_1 + 0x50);
  uVar1 = **(uint **)(param_1 + 0x40) >> ((uVar2 & 0x1f) << 3) & 0xff;
  if (uVar2 == 0) {
    *(uint **)(param_1 + 0x40) = *(uint **)(param_1 + 0x40) + 1;
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
    *(undefined4 *)(param_1 + 0x50) = 3;
    return uVar1;
  }
  *(uint *)(param_1 + 0x50) = uVar2 - 1;
  return uVar1;
}
