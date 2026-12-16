// 功能：把功率字段低字节加上配置步长，未超过上限时保留高字节写回，返回候选值是否达到上限。
// 名称：FUN_00100118
// 地址：0x100118
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

bool FUN_00100118(int param_1)

{
  ushort *puVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  puVar1 = (ushort *)(param_1 * 0x62 + 0x4061650c);
  uVar2 = (uint)(byte)*puVar1 + (uint)DAT_001620cb;
  uVar3 = (uint)DAT_001620c8;
  if (uVar2 <= uVar3) {
    *puVar1 = (ushort)(byte)uVar2 | *puVar1 & 0xff00;
  }
  bVar4 = uVar2 > uVar3 || uVar2 == uVar3;
  func_0x000841b0("inc_dec:%x,%x\n",uVar2,bVar4);
  return bVar4;
}
