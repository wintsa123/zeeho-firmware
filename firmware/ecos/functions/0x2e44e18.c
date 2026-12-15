// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e3c5a6，使用字符串 "[Disp][%s:%d] Gavin test MID_DISP_Dump_Vpp_Bu…"，返回处理结果。
// 名称：FUN_ram_02e44e18
// 地址：0x2e44e18
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e44e18(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_02e6869e("[Disp][%s:%d] Gavin test MID_DISP_Dump_Vpp_Buf\n","MID_DISP_Dump_Vpp_Buf",0xdfe)
  ;
  FUN_ram_02e3c5a6(param_1,param_2);
  return 0;
}
