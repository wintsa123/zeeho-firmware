// 功能：分配哈希桶表：按桶数计算大小，用 __kmalloc 或 vzalloc 分配桶数组，初始化锁/size/mask 字段并用 get_random_bytes 生成哈希随机种子。
// 名称：bucket_table_alloc
// 地址：0xc053cd68
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * bucket_table_alloc(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;

  uVar3 = (param_2 + 10) * 4;
  if ((0x8000 < uVar3 && param_3 == 0x24000c0) ||
     (puVar1 = (uint *)__kmalloc(uVar3,param_3 | 0x9200,param_3,1,param_4),
     puVar1 == (uint *)0x0 && param_3 == 0x24000c0)) {
    puVar1 = (uint *)vzalloc(uVar3);
  }
  if (puVar1 != (uint *)0x0) {
    *puVar1 = param_2;
    iVar2 = *(int *)(param_1 + 0x30);
    puVar1[5] = (uint)(puVar1 + 5);
    puVar1[6] = (uint)(puVar1 + 5);
    uVar3 = 1 << (0x20U - LZCOUNT(iVar2 + -1) & 0xff);
    if (param_2 >> 1 <= uVar3) {
      uVar3 = param_2 >> 1;
    }
    puVar1[3] = uVar3 - 1;
    get_random_bytes(puVar1 + 2,4);
    if (param_2 != 0) {
      puVar4 = puVar1 + 9;
      uVar3 = 0;
      do {
        iVar2 = *(int *)(param_1 + 0x28) + uVar3;
        uVar3 = uVar3 + 1;
        puVar4 = puVar4 + 1;
        *puVar4 = iVar2 * 2 | 1;
      } while (uVar3 != param_2);
    }
  }
  return puVar1;
}
