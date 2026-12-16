// 功能：遍历任务组调度树：从指定 task_group 出发，按 down/up 回调处理子组并按返回值决定是否继续，返回聚合状态。
// 名称：walk_tg_tree_from
// 地址：0xc0433b80
// 组件：Linux
// 反编译器：Ghidra 12.2

int walk_tg_tree_from(code *param_1,code *param_2,code *param_3,code *param_4)

{
  int iVar1;
  code *pcVar2;
  code *pcVar3;
  code *pcVar4;
  code *pcVar5;
  code *pcVar6;

  pcVar2 = param_3;
  pcVar4 = param_4;
  pcVar5 = param_1;
  pcVar6 = param_4;
  do {
    while( true ) {
      iVar1 = (*param_2)(pcVar5,param_4,pcVar2,pcVar4,pcVar6);
      if (iVar1 != 0) {
        return iVar1;
      }
      pcVar4 = pcVar5 + 0xe4;
      pcVar2 = *(code **)pcVar4;
      if (pcVar4 == pcVar2) break;
      pcVar5 = pcVar2 + -0xdc;
    }
    do {
      iVar1 = (*param_3)(pcVar5,param_4);
      if (iVar1 != 0 || param_1 == pcVar5) {
        return iVar1;
      }
      pcVar3 = *(code **)(pcVar5 + 0xd8);
      if (pcVar3 == (code *)0x0) {
        return 0;
      }
      pcVar2 = *(code **)(pcVar5 + 0xdc);
      pcVar4 = pcVar2 + -0xdc;
      pcVar5 = pcVar3;
    } while (pcVar2 == pcVar3 + 0xe4);
    pcVar5 = pcVar4;
  } while( true );
}
