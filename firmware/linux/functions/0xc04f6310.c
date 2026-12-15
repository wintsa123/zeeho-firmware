// 功能：写入 NAND chunk 数据与标签：递增写入统计，填充 tags 序号字段后调用 dev 的写回调，并把该 chunk 的标签加入 summary 缓存。
// 名称：yaffs_wr_chunk_tags_nand
// 地址：0xc04f6310
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_wr_chunk_tags_nand(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x100);
  *(int *)(param_1 + 0xe34) = *(int *)(param_1 + 0xe34) + 1;
  if (param_4 == (undefined4 *)0x0) {
    if (DAT_c081a3c0 << 1 < 0) {
      printk(&DAT_c075c7dc);
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04f6376);
    (*pcVar1)();
  }
  uVar3 = *(undefined4 *)(param_1 + 0xe14);
  *param_4 = 1;
  iVar2 = DAT_c081a3c0;
  param_4[8] = uVar3;
  if (iVar2 << 0x18 < 0) {
    printk(&DAT_c075c7fc,param_2,param_4[1],param_4[2]);
  }
  uVar3 = (**(code **)(param_1 + 0x9c))(param_1,param_2 - iVar4,param_3,param_4);
  yaffs_summary_add(param_1,param_4,param_2);
  return uVar3;
}
