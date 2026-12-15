// 功能：从 SG 缓冲池分配 scatterlist 内存：按条目数计算阶数与池索引，调用 mempool_alloc 取内存返回，条目数非法时 software_udf 报错。
// 名称：sg_pool_alloc
// 地址：0xc0544bd8
// 组件：Linux
// 反编译器：Ghidra 12.2

void sg_pool_alloc(ushort param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;

  if (0x80 < param_1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0544c1a);
    (*pcVar1)();
  }
  if (param_1 < 9) {
    mempool_alloc(DAT_c081d1c4);
    return;
  }
  uVar2 = (uint)param_1;
  iVar3 = -LZCOUNT(uVar2) + 0x20;
  if ((uVar2 - 1 & uVar2) == 0) {
    iVar3 = -LZCOUNT(uVar2) + 0x1f;
  }
  mempool_alloc((&DAT_c081d1c4)[(iVar3 + -3) * 4]);
  return;
}
