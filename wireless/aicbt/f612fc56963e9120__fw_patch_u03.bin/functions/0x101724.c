// 功能：先检查 0x40044094 的位 2，置位时再读取并反转位 1，最终返回一位结果。
// 名称：FUN_00101724
// 地址：0x101724
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

uint FUN_00101724(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_00101698();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_0010166c();
    uVar2 = (uVar2 ^ 1) & 0xff;
  }
  return uVar2 & 1;
}
