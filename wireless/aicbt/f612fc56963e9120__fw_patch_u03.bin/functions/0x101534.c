// 功能：若 0x10e52c 的状态字节非零则将它清零。
// 名称：FUN_00101534
// 地址：0x101534
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

void FUN_00101534(void)

{
  if (DAT_0010e52c != '\0') {
    DAT_0010e52c = '\0';
  }
  return;
}
