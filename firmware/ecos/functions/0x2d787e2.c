// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d784d6、FUN_ram_02d75ab4、FUN_ram_02d757ac、FUN_ram_02d762e2、FUN_ram_02d7b56c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d787e2
// 地址：0x2d787e2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d787e2(void)

{
  int iVar1;
  code *pcVar2;
  int unaff_gp;

  FUN_ram_02d784d6();
  FUN_ram_02d75ab4(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44));
  FUN_ram_02d757ac(0);
  FUN_ram_02d762e2(0);
  iVar1 = *(int *)(unaff_gp + -0x1cd4);
  if (((*(char *)(iVar1 + 3) != '\0') && (*(int *)(iVar1 + 0x48) == 4)) &&
     (*(char *)(iVar1 + 0x4c) != '\0')) {
    FUN_ram_02d7b56c();
    *(undefined1 *)(*(int *)(unaff_gp + -0x1cd4) + 0x4c) = 0;
  }
  pcVar2 = *(code **)(*(int *)(unaff_gp + -0x1cd4) + 0x2c);
  (*pcVar2)(0,0,*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x28),pcVar2);
  return;
}
