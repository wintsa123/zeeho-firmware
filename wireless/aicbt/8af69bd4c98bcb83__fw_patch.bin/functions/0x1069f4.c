// 功能：申请 0x41 字节应答，复制 40 字节命令位图并清除两个字段的指定位，再把尾部 24 字节清零。
// 名称：FUN_001069f4
// 地址：0x1069f4
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

undefined4 FUN_001069f4(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)func_0x00081f98(0x1101,0,param_2,0x41);
  func_0x000d8af0(puVar1 + 1,0xdb2b4,0x28);
  puVar1[7] = puVar1[7] & 0x2f;
  puVar1[0x12] = puVar1[0x12] & 0xef;
  func_0x000800f0(puVar1 + 0x29,0,0x18);
  *puVar1 = 0;
  func_0x000d39c0(puVar1);
  return 0;
}
