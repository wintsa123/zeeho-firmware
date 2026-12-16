// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da186c、FUN_ram_02d84b06、FUN_ram_02d84aae、FUN_ram_02d84dda，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02db114c
// 地址：0x2db114c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db114c(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int local_28;
  uint local_24;

  iVar3 = *(int *)(param_1 + 0x10);
  puVar2 = *(undefined1 **)(iVar3 + 0x2d348);
  iVar4 = *(int *)(iVar3 + 0x2d360);
  *(uint *)(puVar2 + 0x14) =
       *(uint *)(puVar2 + 0x14) | 0x40000000 | (*(uint *)(iVar3 + 0x58) & 0x1ff) << 8;
  *puVar2 = 4;
  FUN_ram_02da186c(&local_28,&local_24);
  iVar1 = iVar3 + *(int *)(iVar3 + 0x58) * 0x54;
  *(undefined2 *)(iVar1 + 0x5e) = *(undefined2 *)(iVar4 + 0x66);
  *(undefined2 *)(iVar1 + 0x5c) = *(undefined2 *)(iVar4 + 100);
  *(undefined4 *)(iVar1 + 0x70) = 0x10001;
  *(undefined1 *)(iVar1 + 0x60) = 1;
  *(undefined4 *)(iVar1 + 0x74) = 2;
  *(uint *)(iVar1 + 0x78) = local_24 | local_28 << 0x1f;
  *(int *)(iVar1 + 0x7c) = local_28;
  *(uint *)(iVar1 + 0x80) = local_24;
  *(uint *)(iVar1 + 0x84) = (uint)*(ushort *)(iVar4 + 0x66);
  *(uint *)(iVar1 + 0x88) = (uint)*(ushort *)(iVar4 + 100);
  *(undefined4 *)(iVar1 + 0x6c) = 1;
  *(undefined1 *)(iVar1 + 0x91) = 1;
  *(undefined4 *)(puVar2 + 0x2c) = 1;
  puVar2[3] = 3;
  *(undefined2 *)(puVar2 + 0x12) = 0;
  puVar2[1] = 1;
  puVar2[4] = 1;
  iVar1 = FUN_ram_02d84b06(param_1,puVar2);
  if (iVar1 < 0) {
    FUN_ram_02d84aae(param_1,puVar2);
  }
  else {
    FUN_ram_02d84dda(param_1,puVar2,0);
  }
  *(code **)(iVar3 + 8) = FUN_ram_02db0b60;
  return 0;
}
