// 功能：提交类型 0x1103 的单字节状态消息，清除两字节记录头，将暂存字节移到 +10，再进入状态 3。
// 名称：FUN_00106684
// 地址：0x106684
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

void FUN_00106684(int param_1)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)func_0x00081f98(0x1103,0,0x10,1);
  *puVar1 = 0;
  func_0x000d39c0();
  func_0x000800f0(param_1 + 8,0,2);
  *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_1 + 0xb);
  FUN_00106668(param_1);
  func_0x000817e0(4);
  return;
}
