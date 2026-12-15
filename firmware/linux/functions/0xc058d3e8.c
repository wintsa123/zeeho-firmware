// 功能：判断寄存器值是否已缓存：调用 regcache_read 成功则返回 true。
// 名称：regmap_cached
// 地址：0xc058d3e8
// 组件：Linux
// 反编译器：Ghidra 12.2

bool regmap_cached(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  undefined1 auStack_14 [8];

  bVar1 = false;
  if ((*(int *)(param_1 + 0xe8) != 0) && (bVar1 = false, *(int *)(param_1 + 0xe4) != 0)) {
    if (*(uint *)(param_1 + 0x9c) == 0 || param_2 <= *(uint *)(param_1 + 0x9c)) {
      (**(code **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 0x14));
      iVar2 = regcache_read(param_1,param_2,auStack_14);
      (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x14));
      bVar1 = iVar2 == 0;
    }
    else {
      bVar1 = false;
    }
  }
  return bVar1;
}
