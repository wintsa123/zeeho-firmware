// 功能：先检查 0x40044094 的位 2，置位时再读取并反转位 1，最终返回一位结果。
// 名称：FUN_001015ec
// 地址：0x1015ec
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

uint FUN_001015ec(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_00101560();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00101534();
    uVar2 = (uVar2 ^ 1) & 0xff;
  }
  return uVar2 & 1;
}
