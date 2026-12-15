// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] The device had already power of…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e38a4a
// 地址：0x2e38a4a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e38a4a(uint param_1)

{
  int iVar1;
  int unaff_gp;

  if ((param_1 < 3) && (iVar1 = unaff_gp + -0x1ed3c, *(int *)(iVar1 + param_1 * 4) != -1)) {
    if (*(int *)(iVar1 + param_1 * 4) == 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] The device had already power off.\n","DRV_OSD_pm_put",0x275);
      return;
    }
    *(int *)(iVar1 + param_1 * 4) = *(int *)(iVar1 + param_1 * 4) + -1;
    if (*(int *)(iVar1 + param_1 * 4) == 0) {
      iVar1 = unaff_gp + 0x818 + param_1 * 0x14;
      *(byte *)(iVar1 + 0xc) = *(byte *)(iVar1 + 0xc) | 4;
      return;
    }
  }
  return;
}
