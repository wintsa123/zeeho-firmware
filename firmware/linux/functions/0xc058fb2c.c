// 功能：初始化平铺缓存：按 stride 计算寄存器数量，分配缓存数组并把默认值表逐项填入对应槽位。
// 名称：regcache_flat_init
// 地址：0xc058fb2c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regcache_flat_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;

  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (((int)*(uint *)(param_1 + 0xe0) < 0) || (*(uint *)(param_1 + 0x9c) == 0)) {
    return 0xffffffea;
  }
  uVar1 = (*(uint *)(param_1 + 0x9c) >> (*(uint *)(param_1 + 0xe0) & 0xff)) + 1;
  if (uVar1 >> 0x1e != 0) {
    *(undefined4 *)(param_1 + 0x108) = 0;
    return 0xfffffff4;
  }
  iVar2 = __kmalloc(uVar1 * 4,0x24080c0,param_3,0,param_4);
  *(int *)(param_1 + 0x108) = iVar2;
  if (iVar2 == 0) {
    return 0xfffffff4;
  }
  iVar6 = *(int *)(param_1 + 0xf4);
  if (iVar6 != 0) {
    puVar3 = *(uint **)(param_1 + 0x100);
    uVar1 = *(uint *)(param_1 + 0xe0);
    puVar4 = puVar3;
    do {
      puVar5 = puVar4 + 2;
      *(uint *)(iVar2 + (*puVar4 >> (uVar1 & 0xff)) * 4) = puVar4[1];
      puVar4 = puVar5;
    } while (puVar3 + iVar6 * 2 != puVar5);
  }
  return 0;
}
