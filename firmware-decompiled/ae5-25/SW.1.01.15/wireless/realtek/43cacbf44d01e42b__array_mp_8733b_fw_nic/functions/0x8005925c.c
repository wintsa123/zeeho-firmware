// 功能：功能未能确认；检查 DAT_80206ba8 与掩码 1 按位与的结果是否为零。
// 名称：FUN_8005925c
// 地址：0x8005925c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

undefined4 FUN_8005925c(undefined1 param_1)

{
  undefined4 uVar1;
  byte bVar2;
  uint uVar3;

  bVar2 = 0;
  if ((DAT_80206ba8 & 1) != 0) {
    bVar2 = DAT_80206ba8 >> 6 & 1;
  }
  uVar3 = (uint)DAT_802003c4 ^ 1;
  (*DAT_802003c4)();
  if ((uVar3 == 0) && (bVar2 == 0)) {
    uVar1 = 1;
    if ((DAT_80206ba8 & 1) != 0) {
      uVar1 = FUN_80043ac0(param_1,1,DAT_80206ba9);
    }
  }
  else {
    uVar1 = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}
