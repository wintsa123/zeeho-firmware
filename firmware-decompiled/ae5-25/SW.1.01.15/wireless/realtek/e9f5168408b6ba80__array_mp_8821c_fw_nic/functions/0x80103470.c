// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80103470
// 地址：0x80103470
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80103470(undefined1 param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined *puVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;

  if ((DAT_80204542 & 4) == 0) {
    FUN_80034540(1,3);
    puVar4 = &DAT_80200000;
  }
  else {
    FUN_80034540(param_1,0);
    uVar1 = DAT_8020837e;
    FUN_80032394(1,0xc);
    uVar5 = 0x7f;
    uVar3 = func_0x8003c030(uVar1,0x7f);
    uVar2 = DAT_8020837e;
    func_0x8003bffc(uVar1,uVar5 & uVar3);
    uVar5 = 0xdf;
    uVar3 = func_0x8003c030(uVar2,0xdf);
    func_0x8003bffc(0xc,uVar5 & uVar3);
    puVar4 = (undefined *)func_0x8003c7c0();
  }
  (**(code **)(puVar4 + 0x7278))(0xff,0,0);
                    /* WARNING: Could not recover jumptable at 0x801034f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
