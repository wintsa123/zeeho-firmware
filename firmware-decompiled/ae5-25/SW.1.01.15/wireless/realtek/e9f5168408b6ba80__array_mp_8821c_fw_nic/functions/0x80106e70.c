// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80106e70
// 地址：0x80106e70
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80106e70(byte *param_1)

{
  byte bVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar2;

  DAT_80207cef = DAT_80207cef & 0xfe | *param_1 & 1;
  DAT_80207cf0 = param_1[1];
  bVar1 = param_1[2];
  DAT_80207cf1 = bVar1;
  if ((*param_1 & 1) == 0) {
    FUN_8003a7a4(0x8003d9f5);
  }
  else {
    uVar2 = FUN_80039e34(0,0x42,0xffffffff);
    FUN_80039e80(0,0x42,bVar1,*(uint *)((int)((ulonglong)uVar2 >> 0x20) + -0x1c38) | (uint)uVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x80106ef6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
