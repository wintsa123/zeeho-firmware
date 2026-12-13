// 功能：功能未能确认；函数体调用了 FUN_80032430。
// 名称：FUN_801024b8
// 地址：0x801024b8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

bool FUN_801024b8(void)

{
  bool bVar1;
  uint in_v0;
  uint uVar2;

  uVar2 = in_v0 ^ 1;
  FUN_80032430();
  if ((uVar2 == 0) && ((DAT_80204541 & 4) == 0)) {
    bVar1 = DAT_80204540 < 5;
  }
  else {
    bVar1 = false;
  }
                    /* WARNING: Treating indirect jump as return */
  return bVar1;
}
