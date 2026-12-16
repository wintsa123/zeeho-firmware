// 功能：提交类型 0x1103 的单字节状态消息，清除两字节记录头，将暂存字节移到 +10，再进入状态 3。
// 名称：FUN_0010769c
// 地址：0x10769c
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

void FUN_0010769c(int param_1)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)func_0x00081fe8(0x1103,0,0x10,1);
  *puVar1 = 0;
  func_0x000d3ca8();
  func_0x000800f0(param_1 + 8,0,2);
  *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_1 + 0xb);
  FUN_00107680(param_1);
  func_0x00081830(4);
  return;
}
