// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3e2d8、FUN_ram_02e6869e、ID，使用字符串 "[Disp][%s:%d] Invalid module ID(%d)! "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e3ea7a
// 地址：0x2e3ea7a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3ea7a(int param_1)

{
  if (param_1 == 0) {
    FUN_ram_02e3e2d8();
    return 0;
  }
  FUN_ram_02e6869e("[Disp][%s:%d] Invalid module ID(%d)!\n","DRV_VPP_UpdateDisplayEx",0xcb8,param_1)
  ;
  return 4;
}
