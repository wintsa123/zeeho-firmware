// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_801024b0
// 地址：0x801024b0
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8010252c) overlaps instruction at (ram,0x8010252a)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801024b0(undefined2 param_1,uint param_2,undefined1 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar3;

  param_2 = param_2 & 0xff;
  param_4 = param_4 & 0xff;
  if (*_DAT_8003724c >> 4 == 0) {
    uVar3 = (*DAT_8020727c)(param_1,1,param_3,0);
    iVar1 = (**(code **)((int)((ulonglong)uVar3 >> 0x20) + 0x742c))(param_2,(int)uVar3,param_4);
  }
  else {
    uVar2 = (uint)*_DAT_80037250;
    iVar1 = (*DAT_80207278)(0,0xff,0x26);
    (**(code **)(iVar1 + 0x72c0))();
    uVar3 = (*DAT_8020727c)(param_1,1,param_3,0,param_2,param_4,uVar2);
    (**(code **)((int)((ulonglong)uVar3 >> 0x20) + 0x742c))(param_2,(int)uVar3,param_4);
    iVar1 = -0x7fe00000;
  }
  (**(code **)(iVar1 + 0x729c))();
                    /* WARNING: Could not recover jumptable at 0x80102572. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
