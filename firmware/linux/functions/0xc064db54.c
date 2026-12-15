// 功能：xt match 列表的 seq show 回调：当遍历状态（1/2）有效且当前 match 名称非空时输出一行 match 名称。
// 名称：xt_match_seq_show
// 地址：0xc064db54
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xt_match_seq_show(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;

  piVar1 = *(int **)(param_1 + 0x48);
  if (((*(byte *)(piVar1 + 2) - 1 < 2) && (iVar2 = piVar1[1], iVar2 != *piVar1)) &&
     (*(char *)(iVar2 + 8) != '\0')) {
    seq_printf(param_1,"%s\n",iVar2 + 8,*(char *)(iVar2 + 8),param_4);
    return 0;
  }
  return 0;
}
