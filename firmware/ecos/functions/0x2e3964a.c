// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e394f4、FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] your region %x is not in OSD %d…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e3964a
// 地址：0x2e3964a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3964a(int param_1,int *param_2)

{
  int unaff_gp;

  if (*param_2 == param_1) {
    *(int **)(unaff_gp + *param_2 * 0x14 + 0x820) = param_2;
    FUN_ram_02e394f4();
    return 0;
  }
  FUN_ram_02e6869e("[Disp][%s:%d] your region %x is not in OSD %d\n","DRV_OSD_SetParkRegion",0x793);
  return 1;
}
