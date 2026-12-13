// 功能：功能未能确认；通过 iVar2 + 0x468 处的函数指针间接调用。
// 名称：FUN_80041a0c
// 地址：0x80041a0c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80041a0c(void)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;

  (*DAT_80200214)(0xff,2,0x2e);
  iVar2 = FUN_8004156c(1);
  uVar1 = DAT_80206bc2;
  pcVar5 = *(code **)(iVar2 + 0x3b8);
  uVar4 = 0xbf;
  uVar3 = (*DAT_802003bc)(DAT_80206bc2,0xbf);
  iVar2 = (*pcVar5)(uVar1,uVar4 & uVar3);
  (**(code **)(iVar2 + 0x468))(2);
                    /* WARNING: Treating indirect jump as return */
  return;
}
