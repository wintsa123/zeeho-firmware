// 功能：产测命令 0x5e 的处理入口。使用 0x8036ae4 发送 22 字节回复。
// 名称：FUN_0803758c
// 地址：0x803758c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803758c(byte *param_1)

{
  undefined4 uVar1;
  byte *pbVar2;
  uint uVar3;
  byte local_28 [28];

  pbVar2 = local_28;
  local_28[0] = *param_1 | 0x80;
  uVar3 = 0;
  local_28[1] = 0;
  do {
    uVar1 = FUN_08021f14(uVar3 & 0xff);
    pbVar2[2] = (char)uVar1;
    pbVar2[3] = (char)((uint)uVar1 >> 8);
    pbVar2[4] = (char)((uint)uVar1 >> 0x10);
    pbVar2[5] = (char)((uint)uVar1 >> 0x18);
    uVar3 = uVar3 + 1;
    pbVar2 = pbVar2 + 4;
  } while (uVar3 != 5);
  FUN_08036ae4(local_28,0x16);
  return;
}
