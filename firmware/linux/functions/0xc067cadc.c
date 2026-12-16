// 功能：为网络命名空间创建指定id的FIB表：在fib_table_hash对应桶位置分配fib_table（fib_trie_table），设置table id后返回。
// 名称：fib_new_table
// 地址：0xc067cadc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc067caf8) */

int * fib_new_table(int param_1,uint param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  iVar6 = 0x3f8;
  uVar5 = 0xfe;
  if (param_2 != 0) {
    iVar6 = (param_2 & 0xff) << 2;
    uVar5 = param_2;
  }
  for (piVar1 = *(int **)(*(int *)(param_1 + 0x14c) + iVar6); piVar1 != (int *)0x0;
      piVar1 = (int *)*piVar1) {
    if (uVar5 == piVar1[2]) {
      return piVar1;
    }
  }
  if (uVar5 == 0xff) {
    uVar2 = 0;
    if (*(char *)(param_1 + 0x140) == '\0') {
      uVar2 = fib_new_table(param_1,0xfe);
    }
    piVar1 = (int *)fib_trie_table(0xff,uVar2);
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  else {
    piVar1 = (int *)fib_trie_table(uVar5,0);
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    if (uVar5 == 0xfd) {
      *(int **)(param_1 + 0x148) = piVar1;
    }
    else if (uVar5 == 0xfe) {
      *(int **)(param_1 + 0x144) = piVar1;
    }
  }
  iVar4 = *(int *)(param_1 + 0x14c);
  iVar3 = *(int *)(iVar4 + iVar6);
  *piVar1 = iVar3;
  piVar1[1] = iVar4 + iVar6;
  *(int **)(iVar4 + iVar6) = piVar1;
  if (iVar3 == 0) {
    return piVar1;
  }
  *(int **)(iVar3 + 4) = piVar1;
  return piVar1;
}
