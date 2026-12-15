// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] Error code of VPP_%d lock is %d…"，根据条件分支处理。
// 名称：FUN_ram_02e3f846
// 地址：0x2e3f846
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3f846(int param_1)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + 0xe88 + param_1 * 4);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = FUN_ram_02d1adfc(iVar1,100);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] Error code of VPP_%d lock is %d\n","DRV_VPP_Lock",0x1a79,param_1
                     ,iVar1);
  }
  return;
}
