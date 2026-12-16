// 功能：带预分配缓冲区的单条目打开：先按 size 用 seq_buf_alloc 分配缓冲，再 single_open 初始化，最后把缓冲和容量写入 seq_file，失败时释放缓冲并返回错误码
// 名称：single_open_size
// 地址：0xc04a84fc
// 组件：Linux
// 反编译器：Ghidra 12.2

int single_open_size(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = seq_buf_alloc(param_4);
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    iVar2 = single_open(param_1,param_2,param_3);
    if (iVar2 != 0) {
      kvfree(iVar1);
      return iVar2;
    }
    **(int **)(param_1 + 0x78) = iVar1;
    *(undefined4 *)(*(int *)(param_1 + 0x78) + 4) = param_4;
    iVar1 = 0;
  }
  return iVar1;
}
