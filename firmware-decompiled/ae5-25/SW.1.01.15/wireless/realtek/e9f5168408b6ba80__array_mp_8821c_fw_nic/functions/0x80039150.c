// 功能：功能未能确认；可见将 0 写入 param_3 偏移 0x1c 处的操作。
// 名称：FUN_80039150
// 地址：0x80039150
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80039150(byte param_1,undefined4 param_2,int param_3)

{
  int in_v0;
  uint in_v1;

  *(undefined1 *)(param_3 + 0x17) = *(undefined1 *)(in_v0 + 5);
  *(undefined1 *)(param_3 + 0x18) = *(undefined1 *)(in_v0 + 6);
  *(byte *)(param_3 + 0x1a) = (byte)(in_v1 >> 4) & param_1;
  *(char *)(param_3 + 0x19) = (char)(in_v1 >> 7);
  *(byte *)(param_3 + 0x1b) = *(byte *)(in_v0 + 0x26) >> 2 & 1;
  *(undefined1 *)(param_3 + 0x1c) = 0;
  FUN_8003924e();
  return;
}
