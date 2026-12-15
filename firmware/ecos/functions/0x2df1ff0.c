// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02df1d82、FUN_ram_02df1c34，操作全局量 LAB_ram_02df2044，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02df1ff0
// 地址：0x2df1ff0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02df1ff0(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;

  uVar3 = *(uint *)(param_1 + 0x9c0);
  *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) & 0xffffffbb;
  uVar2 = *(uint *)(param_1 + 0x8c);
  if (uVar2 < uVar3) {
    *(undefined4 *)(param_1 + 0x84) = 2;
    *(undefined4 *)(param_1 + 0x450) = 1;
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0x2b0) + uVar2 * 0x608);
    *(uint *)(param_1 + 0x9f8) = uVar2;
    *(undefined4 **)(param_1 + 0x998) = puVar4;
    uVar5 = puVar4[1];
    *(undefined4 *)(param_1 + 0xa0) = *puVar4;
    *(undefined4 *)(param_1 + 0xa4) = uVar5;
    iVar1 = FUN_ram_02df1d82();
  }
  else {
    if (*(int *)(param_1 + 0x9c4) + uVar3 <= uVar2) goto LAB_ram_02df2044;
    *(undefined4 *)(param_1 + 0x84) = 0;
    *(undefined4 *)(param_1 + 0x450) = 2;
    *(uint *)(param_1 + 0x9fc) = uVar2 - uVar3;
    *(uint *)(param_1 + 0x99c) = *(int *)(param_1 + 0x2b4) + (uVar2 - uVar3) * 0x5c0;
    iVar1 = FUN_ram_02df1c34();
  }
  if (iVar1 == 2) {
    return 0xffffffd6;
  }
LAB_ram_02df2044:
  *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 0x44;
  return 0;
}
