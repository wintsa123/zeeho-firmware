// 功能：从 kfifo 环形缓冲区拷贝数据到内核缓冲区：处理回绕并分两段 mmiocpy，不修改读写索引。
// 名称：kfifo_copy_out
// 地址：0xc053ba8c
// 组件：Linux
// 反编译器：Ghidra 12.2

void kfifo_copy_out(int param_1,void *param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint __n;

  iVar1 = *(int *)(param_1 + 0xc);
  param_4 = param_4 & *(uint *)(param_1 + 8);
  iVar2 = *(uint *)(param_1 + 8) + 1;
  if (iVar1 != 1) {
    param_4 = iVar1 * param_4;
    iVar2 = iVar1 * iVar2;
    param_3 = iVar1 * param_3;
  }
  __n = iVar2 - param_4;
  if (param_3 <= iVar2 - param_4) {
    __n = param_3;
  }
  mmiocpy(param_2,(void *)(*(int *)(param_1 + 0x10) + param_4),__n);
  mmiocpy((void *)((int)param_2 + __n),*(void **)(param_1 + 0x10),param_3 - __n);
  return;
}
