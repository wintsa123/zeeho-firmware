// 功能：读方向内核 bio 的完成回调：把各临时页中的数据按剩余长度复制回原始内核缓冲，然后转入通用释放流程释放页和 bio。
// 名称：bio_copy_kern_endio_read
// 地址：0xc0518790
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bio_copy_kern_endio_read(int param_1)

{
  int *piVar1;
  void *__dest;
  int iVar2;

  __dest = *(void **)(param_1 + 0x44);
  if (*(short *)(param_1 + 0x50) != 0) {
    iVar2 = 0;
    piVar1 = *(int **)(param_1 + 0x58);
    do {
      iVar2 = iVar2 + 1;
      mmiocpy(__dest,(void *)((*piVar1 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000),piVar1[1]);
      __dest = (void *)((int)__dest + piVar1[1]);
      piVar1 = piVar1 + 3;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x50));
  }
  bio_copy_kern_endio(param_1);
  return;
}
