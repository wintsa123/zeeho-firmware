// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2787a、FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] Maybe you forgot to run pm_put?…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e389f0
// 地址：0x2e389f0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e389f0(uint param_1)

{
  int iVar1;
  int unaff_gp;

  if ((param_1 < 3) && (iVar1 = unaff_gp + -0x1ed3c, *(int *)(iVar1 + param_1 * 4) != -1)) {
    *(int *)(iVar1 + param_1 * 4) = *(int *)(iVar1 + param_1 * 4) + 1;
    if (*(int *)(iVar1 + param_1 * 4) == 1) {
      FUN_ram_02d2787a(param_1 + 0x28);
      return;
    }
    if (100 < *(int *)(iVar1 + param_1 * 4)) {
      FUN_ram_02e6869e("[Disp][%s:%d] Maybe you forgot to run pm_put? (count %d)\n","DRV_OSD_pm_get"
                       ,0x266,*(undefined4 *)(iVar1 + param_1 * 4));
    }
  }
  return;
}
