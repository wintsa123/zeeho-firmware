// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004550c
// 地址：0x8004550c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800455a8) overlaps instruction at (ram,0x800455a6)
    */

void FUN_8004550c(undefined2 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined1 uVar1;
  int iVar2;
  code *pcVar3;
  undefined *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar5;

  if (*DAT_80201818 == '\0') {
    iVar2 = FUN_80045448(param_2,param_4);
    pcVar3 = *(code **)(iVar2 + 0x218);
    (*pcVar3)(param_1,1,param_3,4);
    (*DAT_8020059c)(param_2,pcVar3,param_4);
    uVar5 = FUN_80045110();
    iVar2 = (**(code **)((int)((ulonglong)uVar5 >> 0x20) + 0x224))(pcVar3,(int)uVar5);
    puVar4 = (undefined *)(**(code **)(iVar2 + 0x228))(pcVar3,param_4);
  }
  else {
    uVar1 = *DAT_802015cc;
    iVar2 = (*DAT_80200214)(0,0xff,0x26);
    (**(code **)(iVar2 + 0x57c))();
    pcVar3 = DAT_80200218;
    (*DAT_80200218)(param_1,1,param_3,4);
    (*DAT_8020059c)(param_2,pcVar3,param_4);
    uVar5 = FUN_80045110();
    iVar2 = (**(code **)((int)((ulonglong)uVar5 >> 0x20) + 0x224))(pcVar3,(int)uVar5);
    iVar2 = (**(code **)(iVar2 + 0x228))(pcVar3,param_4);
    (**(code **)(iVar2 + 0x214))(param_2,uVar1,0x27);
    puVar4 = &DAT_80200000;
  }
  (**(code **)(puVar4 + 0x22c))();
                    /* WARNING: Could not recover jumptable at 0x80045622. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
