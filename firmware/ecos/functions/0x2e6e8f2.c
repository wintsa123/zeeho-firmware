// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6e2b4、FUN_ram_02e66f1c、FUN_ram_02e66fbe、FUN_ram_02e67004、FUN_ram_02e6e2ca，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e6e8f2
// 地址：0x2e6e8f2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6e8f2(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  code *pcVar4;
  int unaff_gp;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;

  FUN_ram_02e6e2b4();
  local_1c = *(int *)(unaff_gp + 0x2dcc);
  local_18 = *(undefined4 *)(unaff_gp + 0x2dc8);
  local_14 = param_1;
  iVar1 = FUN_ram_02e66f1c(&local_18,&local_14,&local_1c);
  if (iVar1 == 0) {
    FUN_ram_02e66fbe(local_1c,*(undefined4 *)(*(int *)(local_1c + 0x14) + 8));
    pcVar4 = *(code **)(*(int *)(local_1c + 0x14) + 0x1c);
    iVar1 = (*pcVar4)(local_1c,local_18,local_14,pcVar4);
    FUN_ram_02e67004(local_1c,*(undefined4 *)(*(int *)(local_1c + 0x14) + 8));
    FUN_ram_02e6e2ca();
    if (iVar1 == 0) {
      return 0;
    }
    piVar3 = (int *)FUN_ram_02e6cea4();
    *piVar3 = iVar1;
  }
  else {
    FUN_ram_02e6e2ca();
    puVar2 = (undefined4 *)FUN_ram_02e6cea4();
    *puVar2 = 2;
  }
  return 0xffffffff;
}
