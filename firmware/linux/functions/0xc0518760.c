// 功能：拷贝式内核 bio 的完成回调：释放各 bvec 的临时页，然后释放 bio 结构。
// 名称：bio_copy_kern_endio
// 地址：0xc0518760
// 组件：Linux
// 反编译器：Ghidra 12.2

void bio_copy_kern_endio(int param_1)

{
  undefined4 *puVar1;
  int iVar2;

  if (*(short *)(param_1 + 0x50) != 0) {
    iVar2 = 0;
    puVar1 = *(undefined4 **)(param_1 + 0x58);
    do {
      __free_pages(*puVar1,0);
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 3;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x50));
  }
  bio_put(param_1);
  return;
}
