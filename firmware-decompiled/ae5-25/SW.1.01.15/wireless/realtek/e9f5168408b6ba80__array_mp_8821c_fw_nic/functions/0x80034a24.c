// 功能：功能未能确认；检查 *_DAT_8003e520 与掩码 1 按位与的结果是否为零。
// 名称：FUN_80034a24
// 地址：0x80034a24
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80034a24(void)

{
  byte bVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_v1;
  byte *pbVar5;

  FUN_80039e80(0,0,_DAT_8003e4d4,_DAT_8003e350);
  pcVar2 = (code *)(*DAT_802074d0)(0x8f8,uRam8003e514,0);
  pcVar2 = (code *)(*pcVar2)(0x8fc,0xffffffff,0);
  uVar3 = (*pcVar2)(0x198c,7,7);
  pcVar2 = (code *)(*DAT_802074b4)(4000,8,0,3000,uVar3);
  (*pcVar2)(0x808,0xff,0);
  iVar4 = (*DAT_802074d0)(0xa04,*(undefined4 *)(extraout_v1 + -0x1ae8),0);
  pbVar5 = *(byte **)(iVar4 + -0x1ae4);
  bVar1 = *pbVar5;
  *pbVar5 = bVar1 & 0xfe;
  *pbVar5 = bVar1;
  if ((*_DAT_8003e520 & 1) != 0) {
    *_DAT_8003e524 = _DAT_8003e528;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
