// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00f18b8c
// 地址：0xf18b8c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f18b8c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_28;
  undefined4 *local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  local_28 = 0;
  if (param_1 == 0) {
    iVar1 = FUN_00f57148(&DAT_00f727e8,10,param_2,&local_28,0,0,0);
    if (0 < iVar1) {
      FUN_00f19c9c(local_28);
      FUN_00f1a278(local_28);
      return iVar1;
    }
    FUN_00f19ce4("## Error: cannot export environment\n");
  }
  else {
    local_1c = 0;
    local_20 = param_1;
    FUN_00f56bdc(param_1,0,uStack_18,uStack_14,0,&local_24,&DAT_00f727e8,param_2);
    if (local_24 != (undefined4 *)0x0) {
      iVar1 = FUN_00f19ce4("%s=%s\n",*local_24,local_24[1]);
      return iVar1;
    }
  }
  return 0;
}
