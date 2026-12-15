// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d114ec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e70942
// 地址：0x2e70942
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e70942(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;

  uVar7 = *(uint *)(param_1 + 0x20);
  uVar6 = *(uint *)(param_1 + 0x24);
  lVar1 = *(longlong *)(param_1 + 0x20);
  if (uVar7 != 0 || uVar6 != 0) {
    lVar2 = *(longlong *)(param_1 + 0x18);
    uVar4 = *(uint *)(*(int *)(param_1 + 8) + 8);
    uVar3 = uVar4 + uVar7;
    uVar5 = uVar3 - *(int *)(param_1 + 0x18);
    uVar3 = (((uint)(uVar3 < uVar4) + *(int *)(*(int *)(param_1 + 8) + 0xc) + uVar6) -
            *(int *)(param_1 + 0x1c)) - (uint)(uVar3 < uVar5);
    if ((uVar6 < uVar3) || ((uVar3 == uVar6 && (uVar7 < uVar5)))) {
      lVar8 = FUN_ram_02d114ec(uVar5 - 1,(uint)(uVar5 - 1 < uVar5) + (uVar3 - 1),uVar7,uVar6);
      *(longlong *)(param_1 + 0x18) = lVar8 * lVar1 + lVar2;
    }
  }
  return;
}
