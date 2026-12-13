// 功能：功能未能确认；通过 iVar1 + 0x520 处的函数指针间接调用。
// 名称：FUN_80048178
// 地址：0x80048178
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80048178(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 unaff_retaddr;
  undefined1 local_18 [2];
  undefined1 auStack_16 [12];
  undefined2 local_a;

  local_18[0] = 0x1a;
  local_a = 7;
  iVar1 = FUN_8004c9a8(auStack_16);
  (**(code **)(iVar1 + 0x520))(local_18,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
