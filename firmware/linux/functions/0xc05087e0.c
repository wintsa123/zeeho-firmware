// 功能：把新的 sg 条目接入 hash walk：根据条目地址与长度设置当前映射地址、页内偏移和剩余长度。
// 名称：hash_walk_new_entry
// 地址：0xc05087e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void hash_walk_new_entry(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  uVar5 = *(uint *)(param_1 + 0x14);
  puVar1 = *(uint **)(param_1 + 0x18);
  uVar2 = puVar1[1];
  *(uint *)(param_1 + 4) = uVar2;
  uVar3 = *puVar1;
  *(uint *)(param_1 + 4) = uVar2 & 0xfff;
  *(uint *)(param_1 + 0xc) = (uVar3 & 0xfffffffc) + (uVar2 >> 0xc) * 0x20;
  uVar2 = puVar1[2];
  *(uint *)(param_1 + 0x10) = uVar2;
  if (uVar5 < uVar2) {
    iVar4 = 0;
    *(uint *)(param_1 + 0x10) = uVar5;
  }
  else {
    iVar4 = uVar5 - uVar2;
  }
  *(int *)(param_1 + 0x14) = iVar4;
  hash_walk_next();
  return;
}
