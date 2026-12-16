// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e36480、FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] FMT_480I_60, DRV8602_FRM_RATE_6…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e442c2
// 地址：0x2e442c2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e442c2(undefined4 *param_1,undefined4 *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 local_30;
  short local_2a;

  local_30 = 0;
  FUN_ram_02e36480(&local_30);
  if (local_2a == 0x1e0) {
    *param_1 = 1;
    *param_2 = 0;
    pcVar1 = "[Disp][%s:%d] FMT_480I_60, DRV8602_FRM_RATE_60\n";
    uVar2 = 0x90e;
  }
  else {
    if (local_2a != 0x240) {
      *param_1 = 0xf;
      *param_2 = 0;
      return 0;
    }
    *param_1 = 3;
    *param_2 = 1;
    pcVar1 = "[Disp][%s:%d] FMT_576I_50, DRV8602_FRM_RATE_50\n";
    uVar2 = 0x913;
  }
  FUN_ram_02e6869e(pcVar1,"MID_DISP_GetDTGFormat",uVar2);
  return 0;
}
