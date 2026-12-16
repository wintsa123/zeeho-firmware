// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dec296、FUN_ram_02dec63a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dece6a
// 地址：0x2dece6a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dece6a(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x290);
  uVar2 = *(uint *)(iVar5 + 0xc4) | 0x40;
  *(uint *)(iVar5 + 0xc4) = uVar2;
  iVar1 = FUN_ram_02dec296(param_1,uVar2,4,0);
  if ((iVar1 != 1) && (iVar1 = FUN_ram_02dec63a(param_1,4,param_1 + 0xa28), iVar1 != 2)) {
    *(undefined4 *)(iVar5 + 0x40) = *(undefined4 *)(param_1 + 0xa28);
    iVar1 = param_1 + *(int *)(param_1 + 0x980) * 0x20;
    uVar2 = *(uint *)(iVar1 + 0x850);
    uVar4 = uVar2 - 8;
    *(uint *)(iVar1 + 0x850) = uVar4;
    *(uint *)(iVar1 + 0x854) = *(int *)(iVar1 + 0x854) + -1 + (uint)(uVar4 < uVar2);
    iVar1 = *(int *)(param_1 + 0x290);
    uVar3 = *(undefined4 *)(param_1 + 0x178);
    iVar5 = *(int *)(param_1 + 0xa28);
    *(int *)(iVar1 + 0x118) = iVar5;
    *(undefined4 *)(iVar1 + 0x44) = uVar3;
    *(undefined4 *)(iVar1 + 0x110) = 0;
    iVar1 = FUN_ram_02dec296(param_1,uVar3,iVar5 << 2);
    if (iVar1 != 1) {
      iVar1 = param_1 + *(int *)(param_1 + 0x980) * 0x20;
      uVar2 = *(uint *)(iVar1 + 0x850) + *(int *)(param_1 + 0xa28) * -4;
      iVar5 = *(int *)(iVar1 + 0x854) - (uint)(*(uint *)(iVar1 + 0x850) < uVar2);
      *(uint *)(iVar1 + 0x850) = uVar2;
      *(int *)(iVar1 + 0x854) = iVar5;
      if ((uVar2 == 0 && iVar5 == 0) || (iVar1 = FUN_ram_02dec296(param_1), iVar1 != 1)) {
        param_1 = param_1 + *(int *)(param_1 + 0x980) * 0x20;
        *(undefined4 *)(param_1 + 0x850) = 0;
        *(undefined4 *)(param_1 + 0x854) = 0;
        return 1;
      }
    }
  }
  return 2;
}
