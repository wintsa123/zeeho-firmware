// 功能：清空整块的 chunk 位图：对每个块把 dev+0x140 指向的位图区中该块对应部分（长度 dev+0x148）用 __memzero 清零，越界时触发异常。
// 名称：yaffs_clear_chunk_bits
// 地址：0xc04f9b48
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_clear_chunk_bits(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xf4);
  if ((iVar3 <= param_2) && (param_2 <= *(int *)(param_1 + 0xf8))) {
    iVar2 = *(int *)(param_1 + 0x148);
    if (iVar2 == 0) {
      return;
    }
    __memzero(iVar2 * (param_2 - iVar3) + *(int *)(param_1 + 0x140),iVar2,iVar3,param_4);
    return;
  }
  if (DAT_c081a3c0 << 1 < 0) {
    printk(&DAT_c075d538,param_2);
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc04f9b84);
  (*pcVar1)();
}
