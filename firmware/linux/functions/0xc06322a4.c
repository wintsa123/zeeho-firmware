// 功能：在指定邻居表的 proxy neighbour 哈希链中按地址和设备查找条目（无锁内部版本），返回匹配项指针。
// 名称：__pneigh_lookup
// 地址：0xc06322a4
// 组件：Linux
// 反编译器：Ghidra 12.2

int __pneigh_lookup(int param_1,undefined4 param_2,void *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  size_t __n;

  __n = *(size_t *)(param_1 + 8);
  uVar1 = *(uint *)((int)param_3 + (__n - 4));
  uVar1 = uVar1 ^ uVar1 >> 0x10;
  uVar1 = uVar1 ^ uVar1 >> 8;
  for (piVar3 = *(int **)(*(int *)(param_1 + 0x114) + ((uVar1 ^ uVar1 >> 4) & 0xf) * 4);
      (piVar3 != (int *)0x0 &&
      ((iVar2 = memcmp((void *)((int)piVar3 + 9),param_3,__n), iVar2 != 0 ||
       (param_4 != piVar3[1] && piVar3[1] != 0)))); piVar3 = (int *)*piVar3) {
  }
  return (int)piVar3;
}
