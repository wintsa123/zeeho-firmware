// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e3bd9a，使用字符串 "[VPP][ERR][%s:%d]%s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dce6b0
// 地址：0x2dce6b0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dce6b0(int param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 local_14;

  local_14 = 0;
  if ((param_1 == 0) || (1 < *(uint *)(param_1 + 4))) {
    FUN_ram_02e6869e("[VPP][ERR][%s:%d]%s","PE_VPP_AjustLuma",0x4d2,"vpp handle is null\n");
    return 3;
  }
  local_14 = (uint)CONCAT12(param_3,CONCAT11(param_2,1));
  FUN_ram_02e3bd9a(&local_14);
  return 0;
}
