// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d16bb0、FUN_ram_02e6869e，使用字符串 "input format: fun_id parameter1 parameter2 "，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d180b2
// 地址：0x2d180b2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d180b2(int param_1)

{
  undefined1 auStack_14 [4];

  FUN_ram_02d16bb0(param_1 + 7,auStack_14);
  FUN_ram_02e6869e("input format: fun_id parameter1 parameter2 \n");
  FUN_ram_02e6869e("fun_id: 0=sp_power_cfg\n");
  FUN_ram_02e6869e("sp_power_cfg parameter1:sp_psu_id\n");
  FUN_ram_02e6869e("sp_psu_id \t    name \t psumode\n");
  FUN_ram_02e6869e("sp_power_cfg parameter2:sp_psu_mode\n");
  FUN_ram_02e6869e("sp_psu_mode: 0=SP_PSU_MODE_CLK_ON\n");
  FUN_ram_02e6869e("sp_psu_mode: 1=SP_PSU_MODE_CLK_OFF\n");
  FUN_ram_02e6869e("sp_psu_mode: 2=SP_PSU_MODE_FREQ_DOWN\n");
  FUN_ram_02e6869e("fun_id: 1=Register_Sppsu_fops\n");
  FUN_ram_02e6869e("Register_Sppsu_fops parameter1:sp_psu_id\n");
  FUN_ram_02e6869e("fun_id: 2=UnRegister_Sppsu_fops\n");
  FUN_ram_02e6869e("UnRegister_Sppsu_fops parameter1:sp_psu_id\n");
  FUN_ram_02e6869e("fun_id: 3=Show_Sppsu_fops\n");
  return 0;
}
