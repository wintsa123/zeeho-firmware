// 功能：功能未能确认；可见对 disableIRQinterrupts、register_filesystem 的调用。
// 名称：cpuset_init
// 地址：0xc07e4a18
// 组件：Linux
// 反编译器：Ghidra 12.2

uint cpuset_init(void)

{
  uint uVar1;
  undefined4 in_r3;
  char in_CY;
  char in_OV;
  byte in_Q;

  DAT_c0817cac = 1;
  DAT_c0817cb0 = 1;
  DAT_c0817cc8 = 0;
  DAT_c0817ccc = 0;
  DAT_c0817cb4 = 1;
  DAT_c0817cb8 = 1;
  DAT_c0817cc0 = 0;
  DAT_c0817cc4 = 0;
  disableIRQinterrupts();
  DAT_c0817ca8 = DAT_c0817ca8 | 0x20;
  DAT_c0817cd8 = 0xffffffff;
  uVar1 = register_filesystem(&DAT_c0817cf8,
                              (uint)(byte)(in_CY << 2 | 8U | in_OV << 1 | in_Q) << 0x1b,0xffffffff,
                              &DAT_c0817c30,in_r3);
  return uVar1 & (int)uVar1 >> 0x1f;
}
