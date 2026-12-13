// 功能：功能未能确认；函数体调用了 FUN_80039e80、FUN_80104e3c。
// 名称：FUN_80035108
// 地址：0x80035108
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80035108(undefined4 param_1,int param_2)

{
  FUN_80039e80(0,0xef,_DAT_8003e4d4,0);
  FUN_80039e80();
                    /* WARNING: Subroutine does not return */
  FUN_80104e3c(0,0xdf,*(undefined4 *)(param_2 + 4));
}
