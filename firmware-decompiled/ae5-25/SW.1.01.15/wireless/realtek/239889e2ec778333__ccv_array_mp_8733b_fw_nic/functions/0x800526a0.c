// 功能：读取写使能与波束成形控制状态，按位更新操作标志。
// 名称：FUN_800526a0
// 地址：0x800526a0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800526a0(uint param_1,char param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ushort auStack_10 [6];

  auStack_10[0] = 0x42d;
  auStack_10[1] = 0x42f;
  uVar1 = auStack_10[param_1 & 0xff];
  uVar2 = (uint)uVar1;
  if (((uVar2 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
    iVar3 = iRam80201410;
  }
  else {
    iVar3 = iRam80201414;
  }
  if (((uVar2 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
    iVar4 = iRam80201410;
  }
  else {
    iVar4 = iRam80201414;
  }
  *(byte *)(uVar2 + iVar4) = param_2 << 1 | *(byte *)(uVar2 + iVar3) & 0xf1;
  if ((uRam80207240 & 0x10) != 0) {
    FUN_8005064c(0x80202170,param_1 & 0xff);
  }
  return;
}
