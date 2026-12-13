// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_801033a4
// 地址：0x801033a4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8010344e) overlaps instruction at (ram,0x8010344a)
    */

void FUN_801033a4(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;

  if ((DAT_80204542 & 8) == 0) {
    puVar4 = &DAT_80200000;
  }
  else {
    FUN_80034540(1,1);
    FUN_80032394();
    uVar1 = DAT_8020837e;
    iVar5 = 0x80;
    uVar3 = func_0x8003c030(DAT_8020837e,0x80);
    uVar2 = DAT_8020837e;
    func_0x8003bffc(uVar1,(-iVar5 | uVar3) & 0xff);
    uVar6 = 0x20;
    uVar3 = func_0x8003c030(uVar2,0x20);
    func_0x8003bffc(4,(uVar6 | uVar3) & 0xff);
    puVar4 = (undefined *)func_0x8003c7c0();
  }
  (**(code **)(puVar4 + 0x7278))(0xff,0,0);
                    /* WARNING: Could not recover jumptable at 0x8010346c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
