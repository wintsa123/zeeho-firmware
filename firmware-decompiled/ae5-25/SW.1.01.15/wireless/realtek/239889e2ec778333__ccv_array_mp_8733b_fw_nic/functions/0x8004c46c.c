// 功能：功能未能确认；函数体调用了 FUN_8004c3d0、FUN_8004c3a4。
// 名称：FUN_8004c46c
// 地址：0x8004c46c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004c46c(undefined4 param_1,uint param_2,undefined1 param_3)

{
  uint uVar1;

  uVar1 = 0xff;
  FUN_8004c3d0(0xff,param_2);
  FUN_8004c3a4(uVar1 & param_2,param_3);
                    /* WARNING: Treating indirect jump as return */
  return;
}
