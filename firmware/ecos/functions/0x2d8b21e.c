// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e260fa、FUN_ram_02e26042，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d8b21e
// 地址：0x2d8b21e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8b21e(void)

{
  int iVar1;
  uint uVar2;
  int unaff_gp;
  undefined8 uVar3;

  if (*(int *)(unaff_gp + -0x1e190) == 0) {
    return;
  }
  *(undefined4 *)(unaff_gp + -0x1e190) = 0;
  uVar3 = FUN_ram_02e260fa();
  uVar2 = (uint)uVar3 - *(int *)(unaff_gp + -0x1e18c);
  iVar1 = (int)((ulonglong)uVar3 >> 0x20) - (uint)((uint)uVar3 < uVar2);
  if (iVar1 < 0) {
    uVar2 = 0;
    iVar1 = 0;
  }
  FUN_ram_02e26042(uVar2,iVar1);
  return;
}
