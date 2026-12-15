// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[VPP][ERR][%s:%d]%s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dce702
// 地址：0x2dce702
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dce702(int param_1)

{
  if ((param_1 == 0) || (1 < *(uint *)(param_1 + 4))) {
    FUN_ram_02e6869e("[VPP][ERR][%s:%d]%s","PE_VPP_AjustChroma",0x4f1,"vpp handle is null\n");
    return 3;
  }
  return 0;
}
