// 功能：按序遍历fib_trie并返回下一个fib_alias：处理当前叶子的下一个alias及下一个叶子，维护seq游标。
// 名称：fib_trie_get_next
// 地址：0xc067f258
// 组件：Linux
// 反编译器：Ghidra 12.2

uint fib_trie_get_next(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;

  puVar5 = *(uint **)(param_1 + 4);
  uVar3 = *(uint *)(param_1 + 8);
  bVar1 = (byte)puVar5[1];
  do {
    if (0x1f < bVar1) {
      *(uint **)(param_1 + 4) = puVar5;
      *(undefined4 *)(param_1 + 8) = 0;
      return 0;
    }
    while (uVar4 = uVar3 + 1, uVar3 < (1 << *(sbyte *)((int)puVar5 + 5) & 0xfffffffeU)) {
      uVar2 = puVar5[uVar3 + 2];
      uVar3 = uVar4;
      if (uVar2 != 0) {
        if (*(char *)(uVar2 + 5) == '\0') {
          *(uint **)(param_1 + 4) = puVar5;
          *(uint *)(param_1 + 8) = uVar4;
          return uVar2;
        }
        *(uint *)(param_1 + 4) = uVar2;
        *(undefined4 *)(param_1 + 8) = 0;
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
        return uVar2;
      }
    }
    uVar3 = *puVar5;
    puVar5 = (uint *)puVar5[-1];
    uVar4 = (uint)(byte)puVar5[1];
    uVar3 = uVar3 ^ *puVar5;
    if (uVar4 != 0x20) {
      uVar3 = uVar3 >> uVar4;
    }
    if (uVar4 != 0x20) {
      uVar3 = uVar3 + 1;
    }
    else {
      uVar3 = 1;
    }
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    bVar1 = (byte)puVar5[1];
  } while( true );
}
