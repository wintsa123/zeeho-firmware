// 功能：功能未能确认；通过 extraout_v1 + 0x74d0 处的函数指针间接调用。
// 名称：FUN_8003a7f0
// 地址：0x8003a7f0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8003a7f0(undefined4 param_1,undefined4 param_2,uint param_3,code *param_4)

{
  uint in_v1;
  int extraout_v1;
  int extraout_v1_00;

  (*param_4)(param_1,param_2,param_3 | in_v1);
  (**(code **)(extraout_v1 + 0x74d0))(0x8c4,_DAT_8003e318,0);
  (*DAT_802074d0)(0x8c8,*(undefined4 *)(extraout_v1_00 + -0x1ba8),1);
  FUN_8003a78e();
  return;
}
