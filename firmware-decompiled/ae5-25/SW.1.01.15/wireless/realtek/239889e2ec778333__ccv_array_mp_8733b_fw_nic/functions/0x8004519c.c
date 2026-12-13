// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004519c
// 地址：0x8004519c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80045238) overlaps instruction at (ram,0x80045236)
    */

void FUN_8004519c(undefined1 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  undefined *puVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar4;

  pcVar1 = DAT_80200218;
  param_2 = param_2 & 0xff;
  if (*DAT_80201818 >> 4 == 0) {
    (*DAT_80200218)(DAT_802051bf,1,8,0);
    (*DAT_8020059c)(param_1,pcVar1,param_2);
    uVar4 = FUN_80045110();
    iVar2 = (**(code **)((int)((ulonglong)uVar4 >> 0x20) + 0x224))(pcVar1,(int)uVar4);
    puVar3 = (undefined *)(**(code **)(iVar2 + 0x228))(pcVar1,param_2);
  }
  else {
    iVar2 = (*DAT_80200214)(0,0xff,0x29,param_4,param_2,*DAT_802015cc);
    (**(code **)(iVar2 + 0x57c))();
    pcVar1 = DAT_80200218;
    (*DAT_80200218)(DAT_802051bf,1,8,0);
    (*DAT_8020059c)(param_1,pcVar1,param_2);
    uVar4 = FUN_80045110();
    iVar2 = (**(code **)((int)((ulonglong)uVar4 >> 0x20) + 0x224))(pcVar1,(int)uVar4);
    (**(code **)(iVar2 + 0x228))(pcVar1,param_2);
    puVar3 = &DAT_80200000;
  }
  (**(code **)(puVar3 + 0x22c))();
                    /* WARNING: Could not recover jumptable at 0x800452a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
