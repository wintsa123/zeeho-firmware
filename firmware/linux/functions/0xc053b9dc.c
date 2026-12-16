// 功能：向 kfifo 环形缓冲区拷贝内核数据：按写偏移与 size 计算回绕，必要时分成两段调用 mmiocpy 复制。
// 名称：kfifo_copy_in
// 地址：0xc053b9dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void kfifo_copy_in(int param_1,void *param_2,uint param_3,uint param_4)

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
  mmiocpy((void *)(*(int *)(param_1 + 0x10) + param_4),param_2,__n);
  mmiocpy(*(void **)(param_1 + 0x10),(void *)((int)param_2 + __n),param_3 - __n);
  return;
}
