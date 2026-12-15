// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e3b84a、FUN_ram_02e436fc、failed，使用字符串 "[Disp][%s:%d] Invalid Main/Sub ID : %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e437a6
// 地址：0x2e437a6
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e437a6(undefined4 param_1,uint param_2)

{
  int iVar1;
  int unaff_gp;
  int local_24;

  local_24 = 0;
  if (1 < param_2) {
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid Main/Sub ID : %d\n","MID_DISP_SetDispFrmRate",0x59e,
                     param_2);
    return 7;
  }
  iVar1 = FUN_ram_02e3b84a(param_2,&local_24);
  if (iVar1 == 0) {
    if ((local_24 == 0) && (iVar1 = FUN_ram_02e436fc(param_1,param_2,1), iVar1 != 0)) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetDispFrmRateEx is failed (vpp_id = %d)\n",
                       "MID_DISP_SetDispFrmRate",0x5b3,0);
      return iVar1;
    }
    *(undefined4 *)(unaff_gp + 0xf58) = param_1;
  }
  return 0;
}
