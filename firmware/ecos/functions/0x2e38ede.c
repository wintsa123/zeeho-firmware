// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] Invalid handle "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e38ede
// 地址：0x2e38ede
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e38ede(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  if (param_1 == 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid handle\n","DRV_OSD_SetVisibleBuffer",0x49c);
    return 2;
  }
  iVar2 = 0;
  do {
    for (iVar1 = *(int *)(unaff_gp + 0x818 + iVar2); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xac)) {
      if (*(int *)(param_1 + 0x4c) == *(int *)(iVar1 + 0x4c)) {
        if (param_3 == 0) {
          *(undefined4 *)(iVar1 + 0x5c) = param_2;
        }
        else {
          *(int *)(iVar1 + 0x4c) = param_3;
        }
        *(bool *)(iVar1 + 0x9b) = param_4 != 0;
        *(uint *)(iVar1 + 0x9c) = *(uint *)(iVar1 + 0x9c) | 1;
      }
    }
    iVar2 = iVar2 + 0x14;
  } while (iVar2 != 0x3c);
  return 0;
}
