// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、ID，使用字符串 "[Disp][%s:%d] Invalid module ID(%d)! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e3c52a
// 地址：0x2e3c52a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3c52a(uint param_1,undefined4 *param_2,undefined4 *param_3)

{
  int unaff_gp;

  if (2 < param_1) {
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid module ID(%d)!\n","DRV_VPP_GetKeep_Aspect_Reference",
                     0x1733,param_1);
    return 4;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(unaff_gp + 0x20134 + (param_1 + 0x34) * 4);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(unaff_gp + param_1 * 4 + 0x20210);
  }
  return 0;
}
