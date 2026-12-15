// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6e2b4、FUN_ram_02e6e62c、FUN_ram_02e6e2ca、FUN_ram_02e6cea4、FUN_ram_02e6e65e，根据条件分支处理。
// 名称：FUN_ram_02e6ed08
// 地址：0x2e6ed08
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8
FUN_ram_02e6ed08(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 local_20;
  undefined4 local_1c;

  local_20 = param_3;
  local_1c = param_4;
  FUN_ram_02e6e2b4();
  iVar1 = FUN_ram_02e6e62c(param_1);
  if (iVar1 == 0) {
    FUN_ram_02e6e2ca();
    puVar2 = (undefined4 *)FUN_ram_02e6cea4();
    *puVar2 = 9;
  }
  else {
    FUN_ram_02e6e65e(iVar1,*(undefined4 *)(iVar1 + 8));
    pcVar5 = *(code **)(*(int *)(iVar1 + 0xc) + 8);
    iVar3 = (*pcVar5)(iVar1,&local_20,param_5,pcVar5);
    FUN_ram_02e6e694(iVar1,*(undefined4 *)(iVar1 + 8));
    FUN_ram_02e6e706(iVar1);
    if (iVar3 == 0) {
      FUN_ram_02e6e2ca();
      return CONCAT44(local_1c,local_20);
    }
    FUN_ram_02e6e2ca();
    piVar4 = (int *)FUN_ram_02e6cea4();
    *piVar4 = iVar3;
  }
  return 0xffffffffffffffff;
}
