// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] Incorrect region handle 0x%x "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e393e4
// 地址：0x2e393e4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e393e4(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  if ((param_1 == 0) || (*(int *)(param_1 + 0xa8) == 0)) {
    FUN_ram_02e6869e("[Disp][%s:%d] Incorrect region handle 0x%x\n","DRV_OSD_SetTransparency",0x6e2,
                     param_1);
    return 2;
  }
  iVar2 = 0;
  do {
    for (iVar1 = *(int *)(unaff_gp + 0x818 + iVar2); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xac)) {
      if (*(int *)(param_1 + 0x4c) == *(int *)(iVar1 + 0x4c)) {
        if (*(int *)(iVar1 + 0x60) != 1) {
          *(uint *)(iVar1 + 0x9c) = *(uint *)(iVar1 + 0x9c) | 2;
        }
        *(undefined4 *)(iVar1 + 0x7c) = param_2;
      }
    }
    iVar2 = iVar2 + 0x14;
  } while (iVar2 != 0x3c);
  return 0;
}
