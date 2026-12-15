// 功能：按 0x62 字节步长选择发射功率字段，只有当前值足够容纳下限和步长时才递减，返回是否达到下限。
// 名称：FUN_001000bc
// 地址：0x1000bc
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

bool FUN_001000bc(int param_1)

{
  ushort *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  puVar1 = (ushort *)(param_1 * 0x62 + 0x4061650c);
  uVar2 = (uint)(byte)*puVar1;
  uVar4 = (uint)DAT_001620cb;
  uVar3 = DAT_001620c9 + uVar4;
  if (uVar3 <= uVar2) {
    *puVar1 = (ushort)(byte)((byte)*puVar1 - DAT_001620cb) | *puVar1 & 0xff00;
  }
  bVar5 = uVar3 > uVar2 || uVar2 == uVar3;
  func_0x000841b0("txpwr_dec:%x,%x\n",uVar2 - uVar4,bVar5);
  return bVar5;
}
