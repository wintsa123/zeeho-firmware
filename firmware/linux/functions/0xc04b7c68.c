// 功能：mpage 读写 bio 结束回调：若 bio 携带页（bi_vcnt 非 0），遍历 bio_vec 对每页调用 page_endio（按 bi_flags 写方向与 bi_error 标记页错误/结束写回），最后 bio_put 释放 bio
// 名称：mpage_end_io
// 地址：0xc04b7c68
// 组件：Linux
// 反编译器：Ghidra 12.2

void mpage_end_io(int param_1)

{
  undefined4 *puVar1;
  int iVar2;

  if (*(short *)(param_1 + 0x50) != 0) {
    iVar2 = 0;
    puVar1 = *(undefined4 **)(param_1 + 0x58);
    do {
      iVar2 = iVar2 + 1;
      page_endio(*puVar1,*(uint *)(param_1 + 0xc) >> 0x1d != 0,*(undefined4 *)(param_1 + 8));
      puVar1 = puVar1 + 3;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x50));
  }
  bio_put(param_1);
  return;
}
