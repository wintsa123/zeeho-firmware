// 功能：功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。
// 名称：FUN_8004e1c4
// 地址：0x8004e1c4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004e1c4(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  code *pcVar3;

  iVar2 = (*DAT_80200178)(0x80205265,param_1,1);
  bVar1 = *(byte *)(iVar2 + 0x5265);
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(iVar2 + 0x5265);
    pcVar3 = DAT_802001bc;
  }
  else {
    pcVar3 = DAT_802001c0;
  }
  (*pcVar3)(bVar1 >> 1 & 7);
                    /* WARNING: Treating indirect jump as return */
  return;
}
