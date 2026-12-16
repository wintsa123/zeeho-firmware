// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02e44834、error、FUN_ram_02dce8bc、FUN_ram_02d1a5dc，使用字符串 "[VPP][ERR][%s:%d]%s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dce564
// 地址：0x2dce564
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dce564(int *param_1)

{
  int iVar1;
  int unaff_gp;

  if ((param_1 == (int *)0x0) || (*param_1 != 0x22336688)) {
    FUN_ram_02e6869e("[VPP][ERR][%s:%d]%s","PE_VPP_Close",0x48c,"vpp handle is null\n");
    return 3;
  }
  iVar1 = param_1[1];
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_gp + 0x2c0) = 0;
  }
  else {
    if (iVar1 != 1) {
      FUN_ram_02e6869e("[VPP][ERR][%s:%d]%s","PE_VPP_Close",0x49a,
                       "should never be here, plz check\n");
      return 1;
    }
    *(undefined4 *)(unaff_gp + 0x2c4) = 0;
  }
  iVar1 = FUN_ram_02e44834(iVar1,1);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[VPP][WARNNING][%s:%d]DisableVideoBySourceClose reture error (= %d)\n",
                     "PE_VPP_Close",0x4aa,iVar1);
  }
  iVar1 = FUN_ram_02dce8bc(param_1[1],2);
  if (iVar1 != 1) {
    FUN_ram_02e6869e("[VPP][WARNNING][%s:%d]releaseHwRes reture error (= %d)\n","PE_VPP_Close",0x4b1
                     ,iVar1);
  }
  param_1[0x726] = 1;
  iVar1 = FUN_ram_02d1a5dc(param_1[0x727]);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[VPP][ERR][%s:%d]%s","frame_list_deinit",0x126,
                     "create frame list mutex failed\n");
    FUN_ram_02e6869e("[VPP][ERR][%s:%d]%s","PE_VPP_Close",0x4b7,"frame list deinit failed\n");
  }
  iVar1 = FUN_ram_02d1a5dc(param_1[0x72b]);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[VPP][ERR][%s:%d]%s","PE_VPP_Close",0x4bb,"delete mutex failed\n");
  }
  FUN_ram_02e6a23e(param_1);
  return 0;
}
