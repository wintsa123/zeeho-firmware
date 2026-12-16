// 功能：把 SquashFS 页 actor 当前可读数据拷贝到目标缓冲：按页边界拆分多次 mmiocpy，直到复制完指定长度或 actor 耗尽。
// 名称：squashfs_copy_data.part.0
// 地址：0xc04d25f4
// 组件：Linux
// 反编译器：Ghidra 12.2

size_t squashfs_copy_data_part_0(void *param_1,int param_2,uint param_3,size_t param_4)

{
  size_t sVar1;
  void *__src;
  size_t sVar2;
  size_t sVar3;
  size_t __n;
  size_t __n_00;

  if (*(int *)(param_2 + 8) <= (int)param_3) {
    return 0;
  }
  __n = *(int *)(param_2 + 8) - param_3;
  sVar3 = 0x1000 - (param_3 & 0xfff);
  if ((int)sVar3 <= (int)__n) {
    __n = sVar3;
  }
  __src = (void *)((param_3 & 0xfff) + *(int *)(*(int *)(param_2 + 0x30) + (param_3 >> 0xc) * 4));
  sVar3 = param_4;
  __n_00 = param_4;
  if ((int)__n < (int)param_4) {
    do {
      mmiocpy(param_1,__src,__n);
      param_3 = param_3 + __n;
      sVar1 = 0x1000 - (param_3 & 0xfff);
      param_1 = (void *)((int)param_1 + __n);
      sVar2 = *(int *)(param_2 + 8) - param_3;
      __n_00 = sVar3 - __n;
      if (*(int *)(param_2 + 8) <= (int)param_3) {
        return (__n - sVar3) + param_4;
      }
      __n = sVar2;
      if ((int)sVar1 <= (int)sVar2) {
        __n = sVar1;
      }
      __src = (void *)(*(int *)(*(int *)(param_2 + 0x30) + (param_3 >> 0xc) * 4) + (param_3 & 0xfff)
                      );
      sVar3 = __n_00;
    } while ((int)__n < (int)__n_00);
  }
  mmiocpy(param_1,__src,__n_00);
  return param_4;
}
