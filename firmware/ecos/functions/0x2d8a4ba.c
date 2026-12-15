// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7e290、FUN_ram_02d8967e、FUN_ram_02d7e3be、FUN_ram_02d7e3d4、FUN_ram_02d7e252，操作全局量 LAB_ram_02d8a56c、LAB_ram_02d8a582，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d8a4ba
// 地址：0x2d8a4ba
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8a4ba(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int unaff_gp;

  iVar5 = *(int *)(*(int *)(param_1 + 0xc) + 0x174);
  if ((*(byte *)(iVar5 + 0xd) & 0x40) != 0) {
    *(byte *)(iVar5 + 0xd) = *(byte *)(iVar5 + 0xd) & 0xbf;
    FUN_ram_02d7e290(*(undefined4 *)(param_1 + 0x1c),0,*(undefined4 *)(iVar5 + 0x28),
                     *(undefined4 *)(iVar5 + 0x2c));
  }
  if (-1 < (char)*(byte *)(iVar5 + 0xd)) {
    return;
  }
  *(byte *)(iVar5 + 0xd) = *(byte *)(iVar5 + 0xd) & 0x7f;
  iVar2 = FUN_ram_02d8967e();
  if (iVar2 == 0) {
    uVar6 = *(uint *)(iVar5 + 0x20);
    uVar3 = FUN_ram_02d7e3be(*(undefined4 *)(param_1 + 0x1c));
    uVar4 = FUN_ram_02d7e3d4(*(undefined4 *)(param_1 + 0x1c));
    if (((uVar3 != 0xffffffff) && (uVar4 != 0xffffffff)) && (uVar3 <= uVar6)) {
      bVar1 = uVar4 < uVar6;
LAB_ram_02d8a56c:
      if (!bVar1) {
        FUN_ram_02d7e252(*(undefined4 *)(param_1 + 0x1c),1,*(undefined4 *)(iVar5 + 0x20),
                         *(undefined4 *)(iVar5 + 0x24),1);
        goto LAB_ram_02d8a582;
      }
    }
  }
  else {
    iVar2 = *(int *)(*(int *)(*(int *)(unaff_gp + -0x1a38) + 0xb8) + 0x60);
    if (iVar2 != 0) {
      uVar3 = FUN_ram_02e46b16(iVar2 + (*(int *)(iVar2 + 0x4c8c) + -1) * 0x318 + 0xc);
      uVar4 = FUN_ram_02e46b16(iVar2 + (*(int *)(iVar2 + 0x4c8c) + -1) * 0x318 + 0x10);
      if (uVar3 <= *(uint *)(iVar5 + 0x20)) {
        bVar1 = uVar4 < *(uint *)(iVar5 + 0x20);
        goto LAB_ram_02d8a56c;
      }
    }
  }
  FUN_ram_02d7e290(*(undefined4 *)(param_1 + 0x1c),1,*(undefined4 *)(iVar5 + 0x20),
                   *(undefined4 *)(iVar5 + 0x24));
LAB_ram_02d8a582:
  *(undefined4 *)(iVar5 + 0x88) = *(undefined4 *)(iVar5 + 0x20);
  *(undefined4 *)(iVar5 + 0x8c) = *(undefined4 *)(iVar5 + 0x24);
  return;
}
