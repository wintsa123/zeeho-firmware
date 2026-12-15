// 功能：跳过当前分配块的剩余 chunk：若当前块处于 collecting(0x40) 状态则改为 full(0x50) 并清空当前块号，块号越界时触发异常。
// 名称：yaffs_skip_rest_of_block
// 地址：0xc04f1348
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_skip_rest_of_block(int param_1)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x150);
  if (iVar3 < 1) {
    return;
  }
  if ((*(int *)(param_1 + 0xf4) <= iVar3) && (iVar3 <= *(int *)(param_1 + 0xf8))) {
    iVar3 = *(int *)(param_1 + 0x13c) + (iVar3 - *(int *)(param_1 + 0xf4)) * 8;
    bVar2 = *(byte *)(iVar3 + 2);
    if ((bVar2 & 0xf0) == 0x40) {
      *(byte *)(iVar3 + 2) = bVar2 & 0xf | 0x50;
      *(undefined4 *)(param_1 + 0x150) = 0xffffffff;
      return;
    }
    return;
  }
  if (DAT_c081a3c0 << 1 < 0) {
    printk(&DAT_c075b090);
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc04f139a);
  (*pcVar1)();
}
