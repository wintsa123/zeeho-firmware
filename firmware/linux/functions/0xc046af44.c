// 功能：异步预读入口：检测页的 PG_readahead 标志与访问历史，满足条件时调用 ondemand_readahead 扩展预读。
// 名称：page_cache_async_readahead
// 地址：0xc046af44
// 组件：Linux
// 反编译器：Ghidra 12.2

void page_cache_async_readahead(int *param_1,int param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  char in_OV;
  byte in_Q;

  if (*(int *)(param_2 + 0xc) != 0) {
    uVar3 = *param_4;
    iVar4 = uVar3 << 0x12;
    if (-1 < iVar4) {
      disableIRQinterrupts();
      *param_4 = *param_4 & 0xfffdffff;
      iVar1 = *param_1;
      if (iVar1 == 0) {
        puVar2 = &DAT_c0818a00;
      }
      else if (*(int *)(iVar1 + 0x1c) == DAT_c08009fc) {
        I_BDEV(iVar1,(uint)(byte)((iVar4 == 0) << 3 | ((uVar3 & 0x4000) != 0) << 2 | in_OV << 1 |
                                 in_Q) << 0x1b);
        puVar2 = (undefined *)blk_get_backing_dev_info();
      }
      else {
        puVar2 = *(undefined **)(*(int *)(iVar1 + 0x1c) + 0x70);
      }
      pcVar5 = *(code **)(*(int *)(puVar2 + 0x30) + 0x10);
      if (pcVar5 == (code *)0x0) {
        uVar3 = **(uint **)(puVar2 + 0x80) & 2;
      }
      else {
        uVar3 = (*pcVar5)(*(undefined4 *)(*(int *)(puVar2 + 0x30) + 0x14),2);
      }
      if (uVar3 == 0) {
        ondemand_readahead(param_1,param_2,param_3,1);
        return;
      }
    }
  }
  return;
}
