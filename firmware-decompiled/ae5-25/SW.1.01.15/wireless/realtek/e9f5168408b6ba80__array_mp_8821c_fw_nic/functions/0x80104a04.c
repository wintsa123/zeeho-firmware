// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80104a04
// 地址：0x80104a04
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80104a6e) overlaps instruction at (ram,0x80104a6a)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80104a04(undefined1 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  param_2 = param_2 & 0xffff;
  if (*_DAT_8003e3f8 == '\0') {
    uVar1 = (*DAT_8020727c)(param_1,param_2,0,0);
    iVar2 = thunk_FUN_80034a02(uVar1);
  }
  else {
    iVar2 = (*DAT_80207278)(0,0xff,0x36,param_4,param_2,*_DAT_8003e34c);
    (**(code **)(iVar2 + 0x72c0))();
    uVar1 = (*DAT_8020727c)(param_1,param_2,0,0);
    thunk_FUN_80034a02(uVar1);
    iVar2 = -0x7ffc0000;
  }
  iVar2 = (*DAT_80207278)(0x90,**(byte **)(iVar2 + -0x1cb4) & 0x6f,0x38);
  (**(code **)(iVar2 + 0x729c))();
                    /* WARNING: Could not recover jumptable at 0x80104aca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
