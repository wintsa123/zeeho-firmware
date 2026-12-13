// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004191c
// 地址：0x8004191c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800419e6) overlaps instruction at (ram,0x800419e4)
    */

void FUN_8004191c(void)

{
  undefined1 uVar1;
  uint uVar2;
  code *pcVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;

  if ((DAT_80206dad & 8) == 0) {
    puVar4 = &DAT_80200000;
  }
  else {
    (*DAT_8020021c)(1,1);
    FUN_8004156c();
    uVar1 = DAT_80206bc2;
    pcVar3 = DAT_802003b8;
    iVar5 = 0x80;
    uVar2 = (*DAT_802003bc)(DAT_80206bc2,0x80);
    iVar5 = (*pcVar3)(uVar1,(-iVar5 | uVar2) & 0xff);
    uVar1 = DAT_80206bc2;
    pcVar3 = *(code **)(iVar5 + 0x3b8);
    uVar6 = 0x20;
    uVar2 = (*DAT_802003bc)(DAT_80206bc2,0x20);
    iVar5 = (*pcVar3)(uVar1,(uVar6 | uVar2) & 0xff);
    puVar4 = (undefined *)(**(code **)(iVar5 + 0x468))(4);
  }
  (**(code **)(puVar4 + 0x214))(0xff,0,0);
                    /* WARNING: Could not recover jumptable at 0x80041a0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
