// 功能：功能未能确认；通过 iVar2 + 0x468 处的函数指针间接调用。
// 名称：FUN_80041a68
// 地址：0x80041a68
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80041a68(void)

{
  undefined1 uVar1;
  int iVar2;
  code *pcVar3;
  undefined8 uVar4;

  (*DAT_80200214)(0xff,4,0);
  iVar2 = FUN_8004156c(1);
  uVar1 = DAT_80206bc2;
  pcVar3 = *(code **)(iVar2 + 0x3b8);
  uVar4 = (*DAT_802003bc)(DAT_80206bc2);
  iVar2 = (*pcVar3)(uVar1,((uint)((ulonglong)uVar4 >> 0x20) | (uint)uVar4) & 0xff);
  (**(code **)(iVar2 + 0x468))(4);
                    /* WARNING: Treating indirect jump as return */
  return;
}
