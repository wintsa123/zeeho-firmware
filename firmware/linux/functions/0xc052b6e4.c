// 功能：deadline 请求合并后处理：删除被合并的请求，并保留两者中更早的 fifo 超时时间。
// 名称：deadline_merged_requests
// 地址：0xc052b6e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void deadline_merged_requests(undefined4 param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;

  if (((param_2 != (int *)*param_2) && (param_3 != (int *)*param_3)) &&
     (param_3[2] - param_2[2] < 0)) {
    iVar2 = *param_2;
    piVar1 = (int *)param_2[1];
    *(int **)(iVar2 + 4) = piVar1;
    *piVar1 = iVar2;
    iVar2 = *param_3;
    *(int **)(iVar2 + 4) = param_2;
    *param_2 = iVar2;
    param_2[1] = (int)param_3;
    iVar2 = param_3[3];
    *param_3 = (int)param_2;
    param_2[2] = param_3[2];
    param_2[3] = iVar2;
  }
  deadline_remove_request();
  return;
}
