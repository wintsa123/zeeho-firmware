// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80104b70
// 地址：0x80104b70
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80104bec) overlaps instruction at (ram,0x80104bea)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80104b70(undefined2 param_1,undefined1 param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar4;

  param_3 = param_3 & 0xff;
  param_4 = param_4 & 0xff;
  if (*_DAT_8003e3f8 >> 4 == 0) {
    iVar1 = FUN_80034acc(param_2,param_4);
    uVar4 = (**(code **)(iVar1 + 0x727c))(param_1,1,param_3,0);
    puVar2 = (undefined *)
             (**(code **)((int)((ulonglong)uVar4 >> 0x20) + 0x742c))(param_2,(int)uVar4,param_4);
  }
  else {
    uVar3 = (uint)*_DAT_8003e34c;
    iVar1 = (*DAT_80207278)(0,0xff,0x26);
    (**(code **)(iVar1 + 0x72c0))();
    uVar4 = (*DAT_8020727c)(param_1,1,param_3,0,param_4,param_3,uVar3);
    iVar1 = (**(code **)((int)((ulonglong)uVar4 >> 0x20) + 0x742c))(param_2,(int)uVar4,param_4);
    (**(code **)(iVar1 + 0x7278))(0,param_4,0x27);
    puVar2 = &DAT_80200000;
  }
  (**(code **)(puVar2 + 0x729c))();
                    /* WARNING: Could not recover jumptable at 0x80104c42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
