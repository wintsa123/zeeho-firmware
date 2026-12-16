// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3a722、FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] Invalid parameter \'win_id\' = …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e44dd0
// 地址：0x2e44dd0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e44dd0(uint param_1,uint *param_2,uint *param_3)

{
  undefined1 local_1c [2];
  byte local_1a;
  byte local_19;

  if (param_1 < 3) {
    local_1c[0] = (undefined1)param_1;
    FUN_ram_02e3a722(local_1c,param_2,param_3,param_1);
    *param_2 = (uint)local_1a;
    *param_3 = (uint)local_19;
    return 0;
  }
  FUN_ram_02e6869e("[Disp][%s:%d] Invalid parameter \'win_id\' = %d \n","MID_DISP_Get_Osd_Luma",
                   0xdf0);
  return 7;
}
