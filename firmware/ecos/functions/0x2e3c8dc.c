// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] Incorrect parameter: DispOut %d…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e3c8dc
// 地址：0x2e3c8dc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3c8dc(undefined4 *param_1,uint param_2)

{
  int unaff_gp;

  if (param_2 < 2) {
    *param_1 = *(undefined4 *)(unaff_gp + 0x20134 + (param_2 + 0xe6) * 4);
    return 0;
  }
  FUN_ram_02e6869e("[Disp][%s:%d] Incorrect parameter: DispOut %d\n","DRV_VPP_GetVideoSrcToDisp",
                   0x1881,param_2);
  return 4;
}
