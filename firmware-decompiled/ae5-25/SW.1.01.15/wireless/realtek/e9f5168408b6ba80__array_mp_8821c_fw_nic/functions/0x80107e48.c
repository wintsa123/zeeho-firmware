// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80107e48
// 地址：0x80107e48
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80107ec0) overlaps instruction at (ram,0x80107ebc)
    */

void FUN_80107e48(undefined1 param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  param_2 = param_2 & 0xff;
  if (param_2 == 0xa4) {
    iVar2 = 0xa5;
    func_0x80037d5c(param_1);
    if (iVar2 == 0) goto LAB_80107ebc;
    uVar1 = 0;
  }
  else {
    if (param_2 != 0xa5) {
      param_2 = param_2 ^ 1;
      FUN_80037dbc(param_1);
      if (param_2 == 0) {
        FUN_80037d04(param_1,1);
      }
      else {
        FUN_80037d04(param_1,0);
      }
      goto LAB_80107ebc;
    }
    iVar2 = 0xa4;
    func_0x80037d5c(param_1);
    if (iVar2 == 0) goto LAB_80107ebc;
    uVar1 = 1;
  }
  FUN_80037d04(param_1,uVar1);
LAB_80107ebc:
  FUN_80037d04();
                    /* WARNING: Could not recover jumptable at 0x80107ec6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
