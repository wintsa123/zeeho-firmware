// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_800429e0
// 地址：0x800429e0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

code * FUN_800429e0(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = (*DAT_80200214)(0xff,0xff,0x2d,param_4,param_1);
  if (*(int *)(iVar1 + 0x57c) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  (*(code *)0x0)();
                    /* WARNING: Treating indirect jump as return */
  return DAT_80200214;
}
