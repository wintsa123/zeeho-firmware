// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1ff68、FUN_ram_02d2c606、FUN_ram_02d2c612、FUN_ram_02d2b4b2、FUN_ram_02e44b32，使用字符串 "[drv_vin][%s:%d] ERROR Set VPP RCS fail(%d). "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d200dc
// 地址：0x2d200dc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d200dc(void)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x6b64) == 0) {
    FUN_ram_02d1ff68();
  }
  FUN_ram_02d2c606(FUN_ram_02d1ff08);
  FUN_ram_02d2c612(FUN_ram_02d201a2);
  FUN_ram_02d2b4b2(1);
  iVar1 = FUN_ram_02e44b32(0);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_ram_02e6869e("[drv_vin][%s:%d] ERROR Set VPP RCS fail(%d).\n","_VIDEOIN_PreOsdTurnOn",0x1be,
                   iVar1);
  return 0xffffffff;
}
