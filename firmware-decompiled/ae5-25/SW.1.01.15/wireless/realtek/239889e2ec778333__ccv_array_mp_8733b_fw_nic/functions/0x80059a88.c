// 功能：功能未能确认；检查 extraout_v1 与掩码 2 按位与的结果是否为零。
// 名称：FUN_80059a88
// 地址：0x80059a88
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80059a88(void)

{
  code *pcVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  uint extraout_v1;
  uint uVar5;

  iVar3 = FUN_8004b77c();
  (**(code **)(iVar3 + 0x214))(0xff,0x6f,0x24);
  uVar2 = DAT_80206bc2;
  pcVar1 = DAT_802003b8;
  if ((extraout_v1 & 2) != 0) {
    uVar5 = 0xbf;
    uVar4 = (*DAT_802003bc)(DAT_80206bc2,0xbf);
    DAT_80206bbd = (*pcVar1)(uVar2,uVar5 & uVar4);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
