// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、ID，使用字符串 "[Disp][%s:%d] Invalid module ID(%d)! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e3beb4
// 地址：0x2e3beb4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3beb4(int param_1,undefined1 *param_2)

{
  int unaff_gp;

  if (param_1 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid module ID(%d)!\n","DRV_VPP_Get_SrcAfd",0x10f6,param_1);
    return 4;
  }
  if (param_2 == (undefined1 *)0x0) {
    return 0;
  }
  *param_2 = *(undefined1 *)(unaff_gp + 0x20630);
  return 0;
}
