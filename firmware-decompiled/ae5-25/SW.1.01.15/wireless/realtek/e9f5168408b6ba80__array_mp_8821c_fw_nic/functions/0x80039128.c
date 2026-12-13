// 功能：功能未能确认；函数体调用了 FUN_8003924e。
// 名称：FUN_80039128
// 地址：0x80039128
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80039128(int param_1)

{
  byte bVar1;
  int in_v0;
  undefined2 in_v1;
  undefined1 uStack00000010;
  undefined1 uStack00000012;
  undefined1 uStack00000013;
  undefined1 uStack00000014;
  byte bStack00000015;
  byte bStack00000016;
  undefined1 uStack00000017;
  undefined1 uStack00000018;
  byte bStack00000019;
  byte bStack0000001a;
  byte bStack0000001b;
  undefined1 uStack0000001c;

  *(undefined2 *)(param_1 + 0x1e) = in_v1;
  uStack00000010 = 0xe;
  uStack00000012 = (undefined1)in_v1;
  uStack00000013 = *(undefined1 *)(in_v0 + 0x32);
  uStack00000014 = *(undefined1 *)(in_v0 + 3);
  bVar1 = *(byte *)(in_v0 + 0x25);
  bStack00000015 = bVar1 >> 2 & 3;
  bStack00000016 = bVar1 & 3;
  uStack00000017 = *(undefined1 *)(in_v0 + 5);
  uStack00000018 = *(undefined1 *)(in_v0 + 6);
  bStack00000019 = bVar1 >> 7;
  bStack0000001a = bVar1 >> 4 & 3;
  bStack0000001b = *(byte *)(in_v0 + 0x26) >> 2 & 1;
  uStack0000001c = 0;
  FUN_8003924e();
  return;
}
