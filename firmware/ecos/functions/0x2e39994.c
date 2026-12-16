// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e398d2，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e39994
// 地址：0x2e39994
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e39994(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int unaff_gp;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  if (2 < param_1) {
    return 2;
  }
  iVar1 = *(int *)(unaff_gp + 0x818 + param_1 * 0x14);
  local_28 = *(undefined4 *)(iVar1 + 0x1c);
  local_24 = *(undefined4 *)(iVar1 + 0x20);
  local_20 = param_2;
  local_1c = param_3;
  local_18 = param_4;
  local_14 = param_5;
  for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xac)) {
    FUN_ram_02e398d2(iVar1,&local_28);
  }
  return 0;
}
