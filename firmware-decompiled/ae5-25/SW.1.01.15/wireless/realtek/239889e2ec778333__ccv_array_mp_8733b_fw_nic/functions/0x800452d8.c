// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800452d8
// 地址：0x800452d8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80045342) overlaps instruction at (ram,0x8004533e)
    */

void FUN_800452d8(undefined1 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined *puVar3;
  code *UNRECOVERED_JUMPTABLE;

  param_2 = param_2 & 0xffff;
  if (*DAT_80201818 == '\0') {
    uVar1 = (*DAT_80200218)(param_1,param_2,0,0);
    puVar3 = (undefined *)FUN_800452ac(uVar1);
  }
  else {
    iVar2 = (*DAT_80200214)(0,0xff,0x36,param_4,param_2,*DAT_802015cc);
    (**(code **)(iVar2 + 0x57c))();
    uVar1 = (*DAT_80200218)(param_1,param_2,0,0);
    FUN_800452ac(uVar1);
    puVar3 = &DAT_80200000;
  }
  iVar2 = (*DAT_80200214)(0x90,**(byte **)(puVar3 + 0x15cc) & 0x6f,0x38);
  (**(code **)(iVar2 + 0x22c))();
                    /* WARNING: Could not recover jumptable at 0x8004539e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
