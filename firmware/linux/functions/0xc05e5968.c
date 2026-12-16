// 功能：把输入事件传给所有已抓取的 handler：遍历 handle 列表调用 input_to_handler，过滤后统计并通过定时器处理重复键。
// 名称：input_pass_values.part.0
// 地址：0xc05e5968
// 组件：Linux
// 反编译器：Ghidra 12.2

void input_pass_values_part_0(int param_1,short *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  short *psVar3;

  if (*(int *)(param_1 + 0x16c) == 0) {
    piVar2 = *(int **)(param_1 + 0x2c0);
    while (((int *)(param_1 + 0x2c0) != piVar2 &&
           ((piVar2[-4] == 0 ||
            (param_3 = input_to_handler(piVar2 + -5,param_2,param_3), param_3 != 0))))) {
      piVar2 = (int *)*piVar2;
    }
  }
  else {
    param_3 = input_to_handler();
  }
  if (((*(int *)(param_1 + 0x18) << 0xb < 0) && (*(int *)(param_1 + 0x18) << 0x1e < 0)) &&
     (psVar3 = param_2 + param_3 * 4, param_2 != psVar3)) {
    do {
      if ((*param_2 == 1) && (*(int *)(param_2 + 2) != 2)) {
        if (*(int *)(param_2 + 2) == 0) {
          del_timer(param_1 + 200);
        }
        else if (((*(int *)(param_1 + 0x18) << 0xb < 0) && (*(int *)(param_1 + 0xe4) != 0)) &&
                ((*(int *)(param_1 + 0xe0) != 0 && (*(int *)(param_1 + 0xd8) != 0)))) {
          *(uint *)(param_1 + 0xc4) = (uint)(ushort)param_2[1];
          iVar1 = __msecs_to_jiffies();
          mod_timer(param_1 + 200,iVar1 + -30000);
        }
      }
      param_2 = param_2 + 4;
    } while (param_2 != psVar3);
  }
  return;
}
