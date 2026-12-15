// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e36660、FUN_ram_02e3bd9a，使用字符串 "[Disp][%s:%d] Set VPP brightness id=%d, brigh…"，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e44cb2
// 地址：0x2e44cb2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e44cb2(int param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;

  FUN_ram_02e6869e("[Disp][%s:%d] Set VPP brightness id=%d, brightness=%d\n",
                   "MID_DISP_Set_Video_Luma",0xda3,param_1,param_2);
  if (param_1 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid parameter \'dInstId\' = %d \n","MID_DISP_Set_Video_Luma"
                     ,0xdac,param_1);
    return 7;
  }
  iVar1 = FUN_ram_02e36660(0);
  if (iVar1 == 0) {
    return 9;
  }
  local_24 = 1;
  local_21 = 0;
  local_23 = (undefined1)param_2;
  local_22 = param_3;
  FUN_ram_02e3bd9a(&local_24);
  return 0;
}
