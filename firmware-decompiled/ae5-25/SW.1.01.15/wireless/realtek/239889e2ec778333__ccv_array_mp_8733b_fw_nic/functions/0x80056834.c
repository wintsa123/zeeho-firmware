// 功能：功能未能确认；通过 iVar1 + 0x704 处的函数指针间接调用。
// 名称：FUN_80056834
// 地址：0x80056834
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80056834(undefined4 param_1)

{
  int iVar1;
  undefined4 unaff_retaddr;
  undefined1 auStack_18 [12];

  iVar1 = (*DAT_80200178)(auStack_18,param_1,5);
  iVar1 = (**(code **)(iVar1 + 0x704))(param_1);
  iVar1 = (**(code **)(iVar1 + 0x68c))(5);
  (**(code **)(iVar1 + 0x688))(0x43,5,auStack_18,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
