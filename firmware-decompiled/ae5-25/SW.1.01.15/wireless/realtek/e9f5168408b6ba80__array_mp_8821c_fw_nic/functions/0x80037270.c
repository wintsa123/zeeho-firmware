// 功能：功能未能确认。
// 名称：FUN_80037270
// 地址：0x80037270
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80037270(int param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int in_v0;
  uint in_v1;
  int iVar2;
  short sVar3;
  ushort *puVar4;
  int unaff_s0;
  int in_stack_0000001c;

  puVar4 = (ushort *)(param_1 * 2 + param_2 + 0x1c8);
  if (0xffff - param_4 < (int)(uint)*puVar4) {
    *puVar4 = 0xffff;
  }
  else {
    *puVar4 = (short)param_4 + *puVar4;
  }
  bVar1 = ~in_v1 < DAT_80203b50;
  DAT_80203b50 = in_v1 + DAT_80203b50;
  if (bVar1) {
    DAT_80203b50 = -1;
  }
  iVar2 = (in_v0 + 0x1cc4) * 2;
  sVar3 = (short)in_stack_0000001c + *(ushort *)(&DAT_802001cc + iVar2);
  if (0xffffU - in_stack_0000001c < (uint)*(ushort *)(&DAT_802001cc + iVar2)) {
    sVar3 = -1;
  }
  *(short *)(&DAT_802001cc + iVar2) = sVar3;
  iVar2 = (in_v0 + 0x1d44) * 2;
  if (0xffffU - unaff_s0 < (uint)*(ushort *)(&DAT_802001cc + iVar2)) {
    *(undefined2 *)(&DAT_802001cc + iVar2) = 0xffff;
  }
  else {
    *(ushort *)(&DAT_802001cc + iVar2) = (short)unaff_s0 + *(ushort *)(&DAT_802001cc + iVar2);
  }
  return;
}
