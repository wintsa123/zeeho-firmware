// 功能：功能未能确认；通过 extraout_v1 + 0x74d0 处的函数指针间接调用。
// 名称：FUN_80035828
// 地址：0x80035828
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80035828(void)

{
  int iVar1;
  int extraout_v1;
  int extraout_v1_00;
  int unaff_s0;

  FUN_80104208();
  (**(code **)(extraout_v1 + 0x74d0))(0x1b00,0xffffffff);
  iVar1 = (**(code **)(extraout_v1_00 + 0x74d0))(0x1b00,0xffffffff,unaff_s0 + 1);
  (**(code **)(iVar1 + 0x74d8))();
  FUN_8010556c();
  iVar1 = -0x7ffc0000;
  (*DAT_802073e8)(0x80040000,_DAT_80208364);
                    /* WARNING: Subroutine does not return */
  FUN_801064d4(iVar1 + -0x15ec,0);
}
