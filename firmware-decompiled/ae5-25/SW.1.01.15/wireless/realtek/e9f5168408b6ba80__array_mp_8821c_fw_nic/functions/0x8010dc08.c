// 功能：功能未能确认；可见将 0x41 写入 *_DAT_8003e9bc 的操作。
// 名称：FUN_8010dc08
// 地址：0x8010dc08
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010dc08(undefined1 param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 unaff_retaddr;
  undefined1 local_res0 [16];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  puVar1 = _DAT_8003e9bc;
  *_DAT_8003e9bc = 0x41;
  *puVar1 = 0x45;
  *_DAT_8003e9b4 = *_DAT_8003e9b4 & 0xfe;
  DAT_802084d0 = 0;
  DAT_802084d1 = 0;
  DAT_802084d2 = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  uVar3 = 0xff;
  local_res0[0] = param_1;
  uVar2 = FUN_80036550(&local_18,1,0xff,local_res0);
  FUN_80036598(2,&local_18,uVar3 & uVar2,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
