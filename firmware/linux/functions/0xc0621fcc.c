// 功能：释放 pernet 私有数据：遍历 net_exit_list 中每个 net，若 ops 定义了 id 与 size，则从 net_generic 对应槽取出私有指针并 kfree。
// 名称：ops_free_list.part.0
// 地址：0xc0621fcc
// 组件：Linux
// 反编译器：Ghidra 12.2

void ops_free_list_part_0(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;

  if (param_2 == (int *)*param_2) {
    return;
  }
  piVar2 = (int *)*param_2 + -10;
  do {
    while ((*(int **)(param_1 + 0x14) != (int *)0x0 && (*(int *)(param_1 + 0x18) != 0))) {
      kfree(*(undefined4 *)(piVar2[0x1b0] + **(int **)(param_1 + 0x14) * 4 + 8));
      piVar1 = piVar2 + 10;
      piVar2 = (int *)*piVar1 + -10;
      if (param_2 == (int *)*piVar1) {
        return;
      }
    }
    piVar1 = piVar2 + 10;
    piVar2 = (int *)*piVar1 + -10;
  } while (param_2 != (int *)*piVar1);
  return;
}
