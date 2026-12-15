// 功能：写出块 summary：把 dev+0xe30 中的 12 字节/条 summary 条目按每 chunk 容量打包，写入块末端的 summary 专用 chunk，逐条设置 chunk 位、更新块已用计数和空闲 chunk 数，成功时置块 summary 有效位并返回 1，失败释放临时缓冲并返回错误码。
// 名称：yaffs_summary_write
// 地址：0xc04f9d98
// 组件：Linux
// 反编译器：Ghidra 12.2

int yaffs_summary_write(int param_1,int param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  size_t sVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar8;
  byte *pbVar7;
  size_t __n;
  int iVar9;
  size_t sVar10;
  void *__src;
  uint *puVar11;
  int iVar12;
  int iStack_98;
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;

  __src = *(void **)(param_1 + 0xe30);
  sVar4 = *(int *)(param_1 + 0xc0) - 0x10;
  if ((param_2 < *(int *)(param_1 + 0xf4)) || (*(int *)(param_1 + 0xf8) < param_2)) {
    if (DAT_c081a3c0 << 1 < 0) {
      printk(&DAT_c075b090,param_2);
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04f9f14);
    (*pcVar1)();
  }
  puVar11 = (uint *)(*(int *)(param_1 + 0x13c) + (param_2 - *(int *)(param_1 + 0xf4)) * 8);
  puVar2 = (undefined4 *)yaffs_get_temp_buffer();
  sVar10 = *(int *)(param_1 + 0xe2c) * 0xc;
  __memzero(auStack_70,0x48);
  iVar3 = *(int *)(param_1 + 0xc) * *(int *)(param_1 + 0x150);
  iVar9 = *(int *)(param_1 + 0xe2c) * 0xc;
  iStack_98 = *(int *)(param_1 + 0xe2c) + iVar3;
  uStack_6c = 0x10;
  iStack_68 = 1;
  uVar5 = puVar11[1];
  if (iVar9 < 1) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    pbVar8 = *(byte **)(param_1 + 0xe30);
    do {
      pbVar7 = pbVar8 + 1;
      iVar6 = iVar6 + (uint)*pbVar8;
      pbVar8 = pbVar7;
    } while (*(byte **)(param_1 + 0xe30) + iVar9 != pbVar7);
  }
  while( true ) {
    __n = sVar4;
    if ((int)sVar10 <= (int)sVar4) {
      __n = sVar10;
    }
    iVar12 = iStack_98 - iVar3;
    *puVar2 = 1;
    puVar2[1] = param_2;
    puVar2[2] = uVar5;
    puVar2[3] = iVar6;
    mmiocpy(puVar2 + 4,__src,__n);
    iStack_64 = __n + 0x10;
    iVar9 = yaffs_wr_chunk_tags_nand(param_1,iStack_98,puVar2,auStack_70);
    if (iVar9 != 1) break;
    iStack_98 = iStack_98 + 1;
    sVar10 = sVar10 - __n;
    yaffs_set_chunk_bit(param_1,param_2,iVar12);
    __src = (void *)((int)__src + __n);
    *puVar11 = *puVar11 & 0xfff003ff |
               ((((int)(*puVar11 << 0xc) >> 0x16) + 1) * 0x400000 >> 0x16 & 0x3ffU) << 10;
    iStack_68 = iStack_68 + 1;
    *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) + -1;
    if ((int)sVar10 < 1) {
      yaffs_release_temp_buffer(param_1,puVar2);
      *(byte *)((int)puVar11 + 3) = *(byte *)((int)puVar11 + 3) | 0x40;
      return 1;
    }
  }
  yaffs_release_temp_buffer(param_1,puVar2);
  return iVar9;
}
