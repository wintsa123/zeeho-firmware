// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d784d6、FUN_ram_02d75404、FUN_ram_02d77d8e、FUN_ram_02d751ba、FUN_ram_02d7ab4c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d78514
// 地址：0x2d78514
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d78514(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  int unaff_gp;

  FUN_ram_02d784d6();
  FUN_ram_02d75404(param_1);
  iVar1 = FUN_ram_02d77d8e();
  iVar3 = *(int *)(unaff_gp + -0x1cd4);
  if (iVar1 == 0) {
    if (*(char *)(iVar3 + 5) != '\0') {
      FUN_ram_02d751ba(param_1);
    }
    uVar2 = FUN_ram_02d7ab4c(*(undefined4 *)
                              (*(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x30) + param_1 * 10 + 0x12))
    ;
    iVar1 = FUN_ram_02d7ab4c(*(undefined4 *)
                              (param_1 * 10 + *(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x30) + 0x16))
    ;
    FUN_ram_02d751de(uVar2,iVar1 + 1);
    iVar1 = *(int *)(unaff_gp + -0x1cd4);
    if (((*(char *)(iVar1 + 3) != '\0') && (*(int *)(iVar1 + 0x48) == 4)) &&
       (*(char *)(iVar1 + 0x4c) != '\0')) {
      FUN_ram_02d7b5b4(*(undefined4 *)(iVar1 + 0xd0),0);
    }
    iVar3 = *(int *)(unaff_gp + -0x1cd4);
    uVar2 = 1;
    pcVar4 = *(code **)(iVar3 + 0x2c);
  }
  else {
    pcVar4 = *(code **)(iVar3 + 0x2c);
    uVar2 = 0xc;
  }
  (*pcVar4)(uVar2,0,*(undefined4 *)(iVar3 + 0x28),pcVar4);
  return;
}
