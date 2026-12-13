// 功能：功能未能确认。
// 名称：FUN_80106728
// 地址：0x80106728
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80106728(undefined4 param_1)

{
  uint extraout_v1;

  (*DAT_80207250)(&DAT_80207ce8,param_1,4);
  if (((extraout_v1 & 1) != 0) && (DAT_80207cea != -1)) {
    DAT_80204552 = (ushort)DAT_80207ce9 + (ushort)DAT_80204563 + 4;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
