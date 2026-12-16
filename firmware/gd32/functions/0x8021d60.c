// 功能：提取胎压单位的两位编码，超出 0 至 2 时回退到 0。
// 名称：FUN_08021d60
// 地址：0x8021d60
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_08021d60(void)

{
  uint uVar1;

  uVar1 = (DAT_20007a9a & 0xf) >> 2;
  if (2 < uVar1) {
    uVar1 = 0;
  }
  return uVar1;
}
