// 功能：释放 bio 结构：无 bioset 时直接 kfree；有 bioset 时先按池索引释放 bvec 数组，再把 bio 头部归还对应 mempool。
// 名称：bio_free
// 地址：0xc0517dcc
// 组件：Linux
// 反编译器：Ghidra 12.2

void bio_free(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x5c);
  bio_disassociate_task();
  if (iVar1 == 0) {
    kfree(param_1);
    return;
  }
  bvec_free(*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(param_1 + 0x58),
            *(ushort *)(param_1 + 0x10) >> 0xc);
  mempool_free(param_1 - *(int *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8));
  return;
}
