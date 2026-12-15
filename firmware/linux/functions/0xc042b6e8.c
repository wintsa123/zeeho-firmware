// 功能：显示工作队列关联的 worker_pool 编号：遍历其 pwq 池列表，将池 id 拼接到输出缓冲并追加换行。
// 名称：wq_pool_ids_show
// 地址：0xc042b6e8
// 组件：Linux
// 反编译器：Ghidra 12.2

int wq_pool_ids_show(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = scnprintf(param_3,0x1000,&DAT_c074de54,&DAT_c07556d8,0,
                    *(undefined4 *)(**(int **)(*(int *)(param_1 + -8) + 0x88) + 8));
  iVar2 = scnprintf(param_3 + iVar1,0x1000 - iVar1,"\n");
  return iVar2 + iVar1;
}
