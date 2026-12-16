// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a41a、FUN_ram_02d1a55c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d7d594
// 地址：0x2d7d594
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d7d594(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;

  uVar2 = 0;
  puVar4 = (undefined4 *)(param_1 + 0xc4);
  for (iVar3 = 0; iVar3 < (int)(uint)*(byte *)(param_1 + 200); iVar3 = iVar3 + 1) {
    puVar1 = (uint *)*puVar4;
    puVar4 = puVar4 + 1;
    if ((char)puVar1[3] == '\x03') {
      if (*(char *)(puVar1[7] + 0xe0) == '\x02') {
        FUN_ram_02d1a41a(puVar1[0x2c]);
        if (((((puVar1[0x2d] != puVar1[0x2e]) ||
              (((puVar1[9] & 0x2000000) != 0 && (puVar1[0x2a] != 0)))) ||
             (((puVar1[9] & 1) == 0 && (*(int *)(puVar1[7] + 0x28) != 0)))) || (puVar1[0xd] != 0))
           && (puVar1[0xd] != 0xdf4)) {
          uVar2 = uVar2 | *puVar1;
        }
        FUN_ram_02d1a55c(puVar1[0x2c]);
      }
      puVar1[0xd] = 0;
    }
  }
  return uVar2;
}
